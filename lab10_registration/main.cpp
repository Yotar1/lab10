// Лаб 10 — Получение допуска (упрощённый код, полное ТЗ)
#include "ui_registrationwindow.h"

#include <QApplication>
#include <QCoreApplication>
#include <QDir>
#include <QEvent>
#include <QFile>
#include <QFileDialog>
#include <QFileInfo>
#include <QImage>
#include <QJsonArray>
#include <QJsonDocument>
#include <QJsonObject>
#include <QLineEdit>
#include <QMainWindow>
#include <QMessageBox>
#include <QPixmap>
#include <QRegularExpression>
#include <QStandardPaths>

// Отдельная функция шифрования (по ТЗ)
static QString encryptPassword(const QString& plain) {
    const QByteArray key = "Lab10Key";
    QByteArray data = plain.toUtf8();
    for (int i = 0; i < data.size(); ++i)
        data[i] = data[i] ^ key[i % key.size()];
    return QString::fromLatin1(data.toBase64());
}

class RegistrationWindow : public QMainWindow {
public:
    RegistrationWindow() {
        ui.setupUi(this);
        setWindowTitle("Регистрация");

        setStyleSheet(
            "QMainWindow, QWidget#centralwidget { background: #1e2a38; }"
            "QLabel, QCheckBox { color: #f0f4f8; }"
            "QLineEdit { color: #f0f4f8; background: #2d3e50; border: 1px solid #5a6a7a; padding: 5px; }"
            "QPushButton#btnPhoto { background: #455a64; color: white; padding: 8px; }"
            "QPushButton#btnRegister { background: #1976d2; color: white; font-weight: bold; padding: 10px 24px; }"
            "QGroupBox { color: #f0f4f8; border: 1px solid #5a6a7a; }");

        for (QLineEdit* e : {ui.editFirstName, ui.editLastName, ui.editNickname,
                             ui.editIdKey, ui.editEmail, ui.editPassword})
            e->installEventFilter(this);

        const QString defPath = QCoreApplication::applicationDirPath() + "/resources/default_avatar.png";
        if (QFile::exists(defPath))
            showPhoto(defPath);

        connect(ui.btnPhoto, &QPushButton::clicked, this, [this]() {
            const QString path = QFileDialog::getOpenFileName(this, "Фото", "",
                "Images (*.png *.jpg *.jpeg *.bmp)");
            if (path.isEmpty()) return;
            photoPath_ = path;
            showPhoto(path);
        });

        connect(ui.btnRegister, &QPushButton::clicked, this, [this]() { doRegister(); });
    }

protected:
    bool eventFilter(QObject* obj, QEvent* ev) override {
        if (ev->type() == QEvent::MouseButtonDblClick) {
            if (auto* e = qobject_cast<QLineEdit*>(obj)) {
                e->clear();
                return true;
            }
        }
        return QMainWindow::eventFilter(obj, ev);
    }

private:
    void showPhoto(const QString& path) {
        QPixmap px(path);
        if (!px.isNull())
            ui.lblPhoto->setPixmap(px.scaled(ui.lblPhoto->size(), Qt::KeepAspectRatio, Qt::SmoothTransformation));
    }

    bool nickTaken(const QString& nick) const {
        const QString acc = QStandardPaths::writableLocation(QStandardPaths::DesktopLocation) + "/Accounts";
        if (!QDir(acc).exists()) return false;
        for (const QString& d : QDir(acc).entryList(QDir::Dirs | QDir::NoDotAndDotDot))
            if (d.compare(nick, Qt::CaseInsensitive) == 0) return true;
        return false;
    }

    bool checkFields(QString& err) const {
        const QString fn = ui.editFirstName->text().trimmed();
        const QString ln = ui.editLastName->text().trimmed();
        const QString nick = ui.editNickname->text().trimmed();
        const QString idk = ui.editIdKey->text().trimmed();
        const QString em = ui.editEmail->text().trimmed();
        const QString pw = ui.editPassword->text();

        if (!QRegularExpression("^[А-Яа-яЁёA-Za-z\\-]{2,40}$").match(fn).hasMatch()) {
            err = "Неверное имя."; return false;
        }
        if (!QRegularExpression("^[А-Яа-яЁёA-Za-z\\-]{2,40}$").match(ln).hasMatch()) {
            err = "Неверная фамилия."; return false;
        }
        if (!QRegularExpression("^[A-Za-z0-9_]{3,24}$").match(nick).hasMatch()) {
            err = "Неверный никнейм."; return false;
        }
        if (!QRegularExpression("^[A-Z][0-9]{3}-[0-9]{2}[A-Z]-[A-Z]$").match(idk).hasMatch()) {
            err = "ID-Key: формат A111-11A-A"; return false;
        }
        if (!QRegularExpression("^[\\w.+-]+@[\\w.-]+\\.[A-Za-z]{2,}$").match(em).hasMatch()) {
            err = "Неверная почта."; return false;
        }
        if (pw.size() < 6) {
            err = "Пароль: минимум 6 символов."; return false;
        }
        if (!ui.chkEu->isChecked() && !ui.chkAsia->isChecked() && !ui.chkAm->isChecked()) {
            err = "Выберите сервер."; return false;
        }
        if (nickTaken(nick)) {
            err = "Никнейм уже занят."; return false;
        }
        return true;
    }

    void doRegister() {
        QString err;
        if (!checkFields(err)) {
            QMessageBox::warning(this, "Ошибка", err);
            return;
        }

        const QString nick = ui.editNickname->text().trimmed();
        const QString desktop = QStandardPaths::writableLocation(QStandardPaths::DesktopLocation);
        const QString userDir = desktop + "/Accounts/" + nick;
        QDir().mkpath(userDir);

        // Фото: загруженное или дефолтное
        QString src = photoPath_;
        if (src.isEmpty())
            src = QCoreApplication::applicationDirPath() + "/resources/default_avatar.png";
        QString photoName = "photo.png";
        if (QFile::exists(src)) {
            const QString ext = QFileInfo(src).suffix();
            photoName = "photo." + (ext.isEmpty() ? "png" : ext);
            QFile::remove(userDir + "/" + photoName);
            if (!QFile::copy(src, userDir + "/" + photoName)) {
                QImage img(128, 128, QImage::Format_RGB32);
                img.fill(0x465a6e);
                img.save(userDir + "/photo.png");
                photoName = "photo.png";
            }
        } else {
            QImage img(128, 128, QImage::Format_RGB32);
            img.fill(0x465a6e);
            img.save(userDir + "/photo.png");
        }

        // JSON — всё кроме пароля
        QJsonArray srv;
        if (ui.chkEu->isChecked()) srv.append("Европа");
        if (ui.chkAsia->isChecked()) srv.append("Азия");
        if (ui.chkAm->isChecked()) srv.append("Америка");

        QJsonObject j{
            {"firstName", ui.editFirstName->text().trimmed()},
            {"lastName", ui.editLastName->text().trimmed()},
            {"nickname", nick},
            {"idKey", ui.editIdKey->text().trimmed()},
            {"email", ui.editEmail->text().trimmed()},
            {"photo", photoName},
            {"servers", srv},
        };
        QFile f(userDir + "/profile.json");
        if (f.open(QIODevice::WriteOnly))
            f.write(QJsonDocument(j).toJson(QJsonDocument::Indented));
        f.close();

        // TXT: email/ENCRYPTED-password
        QFile t(userDir + "/credentials.txt");
        if (t.open(QIODevice::WriteOnly))
            t.write((ui.editEmail->text().trimmed() + "/" + encryptPassword(ui.editPassword->text()) + "\n").toUtf8());
        t.close();

        QMessageBox::information(this, "Готово", "Сохранено:\n" + userDir);
    }

    Ui::RegistrationWindow ui;
    QString photoPath_;
};

int main(int argc, char* argv[]) {
    QApplication app(argc, argv);
    RegistrationWindow w;
    w.show();
    return app.exec();
}
