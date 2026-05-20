# Лаб 10 — Регистрация (упрощённый код, полное ТЗ)

## Файлы (всего 3 + ресурс)
- `main.cpp` — вся логика
- `registrationwindow.ui` — форма
- `resources/default_avatar.png` — фото по умолчанию

## ТЗ (всё выполнено)
- Поля, фото, сервера, кнопка «Регистрация»
- Регулярки (ID-Key: `A111-11A-A`)
- Проверка занятого никнейма
- `Desktop/Accounts/<ник>/` → photo, profile.json (без пароля), credentials.txt (`email/шифр`)
- Функция `encryptPassword()`
- Свои цвета, двойной щелчок — очистка поля

## Пример
- ID-Key: `A123-45B-C`
- Пароль: `123456` (мин. 6 символов)

## Запуск
Qt Creator → `CMakeLists.txt` → Run
