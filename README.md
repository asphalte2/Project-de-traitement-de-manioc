# Project de traitement de manioc


1. Introduction : Présentation du projet / Введение: Презентация проекта

• FR : Bonjour, je vais vous présenter mon projet d'automatisation d'une machine de transformation du manioc en farine.
• RU : Здравствуйте, я хочу представить вам свой проект автоматизации машины для переработки маниока в муку.
• FR : L'objectif est de remplacer le travail manuel pénible par une ligne de production rapide, hygiénique et contrôlée par ordinateur.
• RU : Цель проекта — заменить тяжёлый ручной труд быстрой, гигиеничной производственной линией с компьютерным управлением.

2. Les 5 étapes de la machine / 5 этапов работы машины

• FR : Comme on le voit sur le schéma, la machine est divisée en cinq modules reliés entre eux.
• RU : Как видно на схеме, машина разделена на пять модулей, связанных между собой.
• FR : Premièrement, le tambour de lavage nettoie et épluche les racines, ce qui réduit le poids de 15 %.
• RU : Во-первых, моечный барабан очищает корни от кожуры, что уменьшает вес на 15 процентов.
• FR : Deuxièmement, la râpeuse électrique broie le manioc en pulpe à une vitesse de 1500 tours par minute.
• RU : Во-вторых, электрическая тёрка измельчает маниок в пульпу со скоростью 1500 оборотов в минуту.
• FR : Troisièmement, la presse hydraulique extrait l'eau toxique et retire 45 % de l'humidité.
• RU : В-третьих, гидравлический пресс отжимает токсичную воду и удаляет 45 процентов влаги.
• FR : Quatrièmement, le séchoir thermique chauffe la pâte à 60 degrés jusqu'à ce que l'humidité descende sous 12 %.
• RU : В-четвёртых, термическая сушилка нагревает массу до 60 градусов, пока влажность не опустится ниже 12 процентов.
• FR : Enfin, le broyeur à marteaux tourne pendant 5000 tours pour obtenir une farine très fine.
• RU : Наконец, молотковая мельница делает 5000 оборотов, чтобы получить очень мелкую муку.

3. Explication du programme C++ / Объяснение программы на C++

• FR : Pour piloter cette machine, j'ai écrit un programme simple et modulaire en langage C++.
• RU : Для управления этой машиной я написал простую и модульную программу на языке C++.
• FR : Tout en haut du code, les variables globales mémorisent les réglages comme le poids, la température ou le nombre de tours.
• RU : В самом верху кода глобальные переменные хранят настройки, такие как вес, температура или количество оборотов.
• FR : Le menu principal main() agit comme un tableau de bord avec trois boutons : démarrer, régler ou quitter.
• RU : Главное меню main() работает как панель управления с тремя кнопками: запуск, настройки или выход.
• FR : La fonction modifierReglages() permet à l'opérateur d'adapter la machine et bloque la température à 65 degrés pour ne pas brûler la farine.
• RU : Функция modifierReglages() позволяет оператору настроить машину и ограничивает температуру до 65 градусов, чтобы не сжечь муку.
• FR : Dans la fonction lancerMachine(), j'utilise des boucles while (tant que) pour automatiser l'arrêt des moteurs sans minuterie fixe.
• RU : В функции lancerMachine() я использую циклы while (пока), чтобы автоматически остановить двигатели без фиксированного таймера.
• FR : Par exemple, le broyeur s'arrête automatiquement dès que le compteur atteint le nombre de tours souhaité.
• RU : Например, мельница останавливается автоматически, как только счётчик достигает нужного количества оборотов.

4. Sécurité et passage au matériel réel / Безопасность и переход к реальному оборудованию

• FR : La sécurité est gérée par la fonction attendreEtVerifier() et la variable booléenne arretUrgence.
• RU : Безопасность обеспечивается функцией attendreEtVerifier() и логической переменной arretUrgence.
• FR : Si un bourrage moteur ou une urgence est détecté, le mot-clé return coupe immédiatement tout le cycle de production.
• RU : Если обнаружен затор двигателя или авария, ключевое слово return немедленно прерывает весь производственный цикл.
• FR : Dans la réalité, ce programme C++ envoie ses ordres par câble USB (port série) à un microcontrôleur comme un Arduino.
• RU : В реальности эта программа на C++ отправляет команды через USB-кабель (последовательный порт) на микроконтроллер, например Arduino.
• FR : Le microcontrôleur active alors les relais électriques des moteurs et lit les vrais capteurs de température.
• RU : Затем микроконтроллер включает электрические реле двигателей и считывает данные с реальных датчиков температуры.

5. Conclusion / Заключение

• FR : Ce projet montre comment un code informatique simple permet d'automatiser et de sécuriser une chaîne industrielle complète.
• RU : Этот проект показывает, как простой компьютерный код позволяет автоматизировать и обезопасить целую промышленную линию.
• FR : Merci pour votre attention, je suis prêt à répondre à vos questions et à lancer une démonstration du programme.
• RU : Спасибо за внимание, я готов ответить на ваши вопросы и запустить демонстрацию программы.
