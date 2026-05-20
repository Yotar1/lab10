/********************************************************************************
** Form generated from reading UI file 'registrationwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.12.0
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_REGISTRATIONWINDOW_H
#define UI_REGISTRATIONWINDOW_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QCheckBox>
#include <QtWidgets/QFormLayout>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpacerItem>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_RegistrationWindow
{
public:
    QWidget *centralwidget;
    QVBoxLayout *verticalLayoutMain;
    QHBoxLayout *horizontalLayoutTop;
    QGroupBox *groupPhoto;
    QVBoxLayout *verticalLayoutPhoto;
    QLabel *lblPhoto;
    QPushButton *btnPhoto;
    QVBoxLayout *verticalLayoutFields;
    QFormLayout *formLayout;
    QLabel *labelFirst;
    QLineEdit *editFirstName;
    QLabel *labelLast;
    QLineEdit *editLastName;
    QLabel *labelNick;
    QLineEdit *editNickname;
    QLabel *labelId;
    QLineEdit *editIdKey;
    QLabel *labelEmail;
    QLineEdit *editEmail;
    QLabel *labelPass;
    QLineEdit *editPassword;
    QHBoxLayout *horizontalLayoutBottom;
    QGroupBox *groupServers;
    QHBoxLayout *horizontalLayoutServers;
    QCheckBox *chkEu;
    QCheckBox *chkAsia;
    QCheckBox *chkAm;
    QSpacerItem *horizontalSpacer;
    QPushButton *btnRegister;
    QLabel *labelHint;

    void setupUi(QMainWindow *RegistrationWindow)
    {
        if (RegistrationWindow->objectName().isEmpty())
            RegistrationWindow->setObjectName("RegistrationWindow");
        RegistrationWindow->resize(640, 480);
        centralwidget = new QWidget(RegistrationWindow);
        centralwidget->setObjectName("centralwidget");
        verticalLayoutMain = new QVBoxLayout(centralwidget);
        verticalLayoutMain->setObjectName("verticalLayoutMain");
        horizontalLayoutTop = new QHBoxLayout();
        horizontalLayoutTop->setObjectName("horizontalLayoutTop");
        groupPhoto = new QGroupBox(centralwidget);
        groupPhoto->setObjectName("groupPhoto");
        groupPhoto->setMinimumSize(QSize(180, 0));
        verticalLayoutPhoto = new QVBoxLayout(groupPhoto);
        verticalLayoutPhoto->setObjectName("verticalLayoutPhoto");
        lblPhoto = new QLabel(groupPhoto);
        lblPhoto->setObjectName("lblPhoto");
        lblPhoto->setMinimumSize(QSize(150, 150));
        lblPhoto->setMaximumSize(QSize(150, 150));
        lblPhoto->setFrameShape(QFrame::Box);
        lblPhoto->setAlignment(Qt::AlignCenter);
        lblPhoto->setScaledContents(false);

        verticalLayoutPhoto->addWidget(lblPhoto);

        btnPhoto = new QPushButton(groupPhoto);
        btnPhoto->setObjectName("btnPhoto");

        verticalLayoutPhoto->addWidget(btnPhoto);


        horizontalLayoutTop->addWidget(groupPhoto);

        verticalLayoutFields = new QVBoxLayout();
        verticalLayoutFields->setObjectName("verticalLayoutFields");
        formLayout = new QFormLayout();
        formLayout->setObjectName("formLayout");
        labelFirst = new QLabel(centralwidget);
        labelFirst->setObjectName("labelFirst");

        formLayout->setWidget(0, QFormLayout::ItemRole::LabelRole, labelFirst);

        editFirstName = new QLineEdit(centralwidget);
        editFirstName->setObjectName("editFirstName");

        formLayout->setWidget(0, QFormLayout::ItemRole::FieldRole, editFirstName);

        labelLast = new QLabel(centralwidget);
        labelLast->setObjectName("labelLast");

        formLayout->setWidget(1, QFormLayout::ItemRole::LabelRole, labelLast);

        editLastName = new QLineEdit(centralwidget);
        editLastName->setObjectName("editLastName");

        formLayout->setWidget(1, QFormLayout::ItemRole::FieldRole, editLastName);

        labelNick = new QLabel(centralwidget);
        labelNick->setObjectName("labelNick");

        formLayout->setWidget(2, QFormLayout::ItemRole::LabelRole, labelNick);

        editNickname = new QLineEdit(centralwidget);
        editNickname->setObjectName("editNickname");

        formLayout->setWidget(2, QFormLayout::ItemRole::FieldRole, editNickname);

        labelId = new QLabel(centralwidget);
        labelId->setObjectName("labelId");

        formLayout->setWidget(3, QFormLayout::ItemRole::LabelRole, labelId);

        editIdKey = new QLineEdit(centralwidget);
        editIdKey->setObjectName("editIdKey");

        formLayout->setWidget(3, QFormLayout::ItemRole::FieldRole, editIdKey);

        labelEmail = new QLabel(centralwidget);
        labelEmail->setObjectName("labelEmail");

        formLayout->setWidget(4, QFormLayout::ItemRole::LabelRole, labelEmail);

        editEmail = new QLineEdit(centralwidget);
        editEmail->setObjectName("editEmail");

        formLayout->setWidget(4, QFormLayout::ItemRole::FieldRole, editEmail);

        labelPass = new QLabel(centralwidget);
        labelPass->setObjectName("labelPass");

        formLayout->setWidget(5, QFormLayout::ItemRole::LabelRole, labelPass);

        editPassword = new QLineEdit(centralwidget);
        editPassword->setObjectName("editPassword");
        editPassword->setEchoMode(QLineEdit::Password);

        formLayout->setWidget(5, QFormLayout::ItemRole::FieldRole, editPassword);


        verticalLayoutFields->addLayout(formLayout);


        horizontalLayoutTop->addLayout(verticalLayoutFields);


        verticalLayoutMain->addLayout(horizontalLayoutTop);

        horizontalLayoutBottom = new QHBoxLayout();
        horizontalLayoutBottom->setObjectName("horizontalLayoutBottom");
        groupServers = new QGroupBox(centralwidget);
        groupServers->setObjectName("groupServers");
        horizontalLayoutServers = new QHBoxLayout(groupServers);
        horizontalLayoutServers->setObjectName("horizontalLayoutServers");
        chkEu = new QCheckBox(groupServers);
        chkEu->setObjectName("chkEu");

        horizontalLayoutServers->addWidget(chkEu);

        chkAsia = new QCheckBox(groupServers);
        chkAsia->setObjectName("chkAsia");

        horizontalLayoutServers->addWidget(chkAsia);

        chkAm = new QCheckBox(groupServers);
        chkAm->setObjectName("chkAm");

        horizontalLayoutServers->addWidget(chkAm);


        horizontalLayoutBottom->addWidget(groupServers);

        horizontalSpacer = new QSpacerItem(40, 20, QSizePolicy::Policy::Expanding, QSizePolicy::Policy::Minimum);

        horizontalLayoutBottom->addItem(horizontalSpacer);

        btnRegister = new QPushButton(centralwidget);
        btnRegister->setObjectName("btnRegister");

        horizontalLayoutBottom->addWidget(btnRegister);


        verticalLayoutMain->addLayout(horizontalLayoutBottom);

        labelHint = new QLabel(centralwidget);
        labelHint->setObjectName("labelHint");
        labelHint->setWordWrap(true);

        verticalLayoutMain->addWidget(labelHint);

        RegistrationWindow->setCentralWidget(centralwidget);

        retranslateUi(RegistrationWindow);

        QMetaObject::connectSlotsByName(RegistrationWindow);
    } // setupUi

    void retranslateUi(QMainWindow *RegistrationWindow)
    {
        RegistrationWindow->setWindowTitle(QCoreApplication::translate("RegistrationWindow", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
        groupPhoto->setTitle(QCoreApplication::translate("RegistrationWindow", "\320\244\320\276\321\202\320\276", nullptr));
        lblPhoto->setText(QCoreApplication::translate("RegistrationWindow", "\320\244\320\276\321\202\320\276", nullptr));
        btnPhoto->setText(QCoreApplication::translate("RegistrationWindow", "\320\227\320\260\320\263\321\200\321\203\320\267\320\270\321\202\321\214", nullptr));
        labelFirst->setText(QCoreApplication::translate("RegistrationWindow", "\320\230\320\274\321\217", nullptr));
        labelLast->setText(QCoreApplication::translate("RegistrationWindow", "\320\244\320\260\320\274\320\270\320\273\320\270\321\217", nullptr));
        labelNick->setText(QCoreApplication::translate("RegistrationWindow", "\320\235\320\270\320\272\320\275\320\265\320\271\320\274", nullptr));
        labelId->setText(QCoreApplication::translate("RegistrationWindow", "ID-Key", nullptr));
        editIdKey->setPlaceholderText(QCoreApplication::translate("RegistrationWindow", "A111-11A-A", nullptr));
        labelEmail->setText(QCoreApplication::translate("RegistrationWindow", "\320\237\320\276\321\207\321\202\320\260", nullptr));
        labelPass->setText(QCoreApplication::translate("RegistrationWindow", "\320\237\320\260\321\200\320\276\320\273\321\214", nullptr));
        groupServers->setTitle(QCoreApplication::translate("RegistrationWindow", "\320\241\320\265\321\200\320\262\320\265\321\200\320\260:", nullptr));
        chkEu->setText(QCoreApplication::translate("RegistrationWindow", "\320\225\320\262\321\200\320\276\320\277\320\260", nullptr));
        chkAsia->setText(QCoreApplication::translate("RegistrationWindow", "\320\220\320\267\320\270\321\217", nullptr));
        chkAm->setText(QCoreApplication::translate("RegistrationWindow", "\320\220\320\274\320\265\321\200\320\270\320\272\320\260", nullptr));
        btnRegister->setText(QCoreApplication::translate("RegistrationWindow", "\320\240\320\265\320\263\320\270\321\201\321\202\321\200\320\260\321\206\320\270\321\217", nullptr));
        labelHint->setText(QCoreApplication::translate("RegistrationWindow", "\320\224\320\262\320\276\320\271\320\275\320\276\320\271 \321\211\320\265\320\273\321\207\320\276\320\272 \320\277\320\276 \320\277\320\276\320\273\321\216 \320\262\320\262\320\276\320\264\320\260 \342\200\224 \320\276\321\207\320\270\321\201\321\202\320\270\321\202\321\214 \321\201\320\276\320\264\320\265\321\200\320\266\320\270\320\274\320\276\320\265", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RegistrationWindow: public Ui_RegistrationWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_REGISTRATIONWINDOW_H
