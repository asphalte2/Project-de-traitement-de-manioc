#include <iostream> // Pour afficher du texte / Для вывода текста на экран
#include <string>   // Pour utiliser du texte / Для работы со строками
#include <thread>   // Pour gérer les pauses / Для создания пауз
#include <chrono>   // Pour compter les secondes / Для отсчета времени
#include <clocale>  // Pour afficher l'alphabet russe / Для поддержки русского языка в консоли

using namespace std;

// --- VARIABLES GLOBALES / ГЛОБАЛЬНЫЕ ПЕРЕМЕННЫЕ ---
double masseManioc = 100.0;       // Poids de départ en kg / Начальный вес маниока в кг
int dureeLavage = 4;              // Durée en secondes / Длительность мойки в секундах
int vitesseRapeuse = 1500;        // Vitesse (tr/min) / Скорость терки (об/мин)
int dureeRapage = 4;              // Durée du râpage / Длительность натирания
int dureePressage = 4;            // Durée du pressage / Длительность отжима
double temperatureSechoir = 60.0; // Température (°C) / Температура сушилки (°C)
int toursBroyeur = 5000;          // Tours du broyeur / Количество оборотов мельницы

bool arretUrgence = false;        // Interrupteur d'urgence / Флаг аварийной остановки

// --- FONCTION POUR ATTENDRE ET VÉRIFIER LA SÉCURITÉ / ФУНКЦИЯ ОЖИДАНИЯ И ПРОВЕРКИ БЕЗОПАСНОСТИ ---
void attendreEtVerifier(int secondes, string nomEtapeFr, string nomEtapeRu) {
    for (int i = 1; i <= secondes; i++) {
        cout << "  [" << nomEtapeFr << " / " << nomEtapeRu << "] "
            << "Temps / Время : " << i << " / " << secondes << " sec" << endl;
        this_thread::sleep_for(chrono::seconds(1)); // Pause de 1 seconde / Пауза на 1 секунду
    }

    char reponse;
    cout << "  >> Continuer ? / Продолжить? (o = oui/да | u = urgence/авария | b = bourrage/затор) : ";
    cin >> reponse;

    if (reponse == 'u' || reponse == 'U') {
        cout << "\n[ALERTE / ТРЕВОГА] ARRET D'URGENCE ! / АВАРИЙНАЯ ОСТАНОВКА! Moteurs coupes / Двигатели отключены.\n" << endl;
        arretUrgence = true;
    }
    else if (reponse == 'b' || reponse == 'B') {
        cout << "\n[SECURITE / БЕЗОПАСНОСТЬ] BOURRAGE DETECTE ! / ОБНАРУЖЕН ЗАТОР! Arret automatique / Автоматическая остановка.\n" << endl;
        arretUrgence = true;
    }
}

// --- FONCTION POUR MODIFIER LES RÉGLAGES / ФУНКЦИЯ ИЗМЕНЕНИЯ НАСТРОЕК ---
void modifierReglages() {
    cout << "\n=== MODIFICATION DES REGLAGES / ИЗМЕНЕНИЕ НАСТРОЕК ===" << endl;

    cout << "1. Masse de manioc frais (kg) / Масса свежего маниока (кг) : ";
    cin >> masseManioc;

    cout << "2. Duree du lavage (sec) / Длительность мойки (сек) : ";
    cin >> dureeLavage;

    cout << "3. Vitesse de la rapeuse (tr/min) / Скорость терки (об/мин) : ";
    cin >> vitesseRapeuse;

    cout << "4. Duree du rapage (sec) / Длительность натирания (сек) : ";
    cin >> dureeRapage;

    cout << "5. Temperature du sechoir (max 65 C) / Температура сушилки (макс 65 C) : ";
    cin >> temperatureSechoir;

    if (temperatureSechoir > 65.0) {
        cout << "   -> Securite / Безопасность : Limitee a 65 C / Ограничено до 65 C !" << endl;
        temperatureSechoir = 65.0;
    }

    cout << "6. Nombre de tours du broyeur / Количество оборотов мельницы : ";
    cin >> toursBroyeur;

    cout << "\n[OK] Reglages enregistres ! / Настройки сохранены!\n" << endl;
}

// --- FONCTION PRINCIPALE DU CYCLE DE PRODUCTION / ГЛАВНАЯ ФУНКЦИЯ ЦИКЛА ПРОИЗВОДСТВА ---
void lancerMachine() {
    arretUrgence = false;
    double masseActuelle = masseManioc;

    cout << "\n==============================================================" << endl;
    cout << "   DEMARRAGE DE LA MACHINE / ЗАПУСК МАШИНЫ ДЛЯ МАНИОКА" << endl;
    cout << "   Masse de depart / Начальный вес : " << masseActuelle << " kg / кг" << endl;
    cout << "==============================================================\n" << endl;

    // ETAPE 1 : LAVAGE / ЭТАП 1: МОЙКА
    cout << "ETAPE 1 / ЭТАП 1 : Lavage et epluchage / Мойка и очистка..." << endl;
    attendreEtVerifier(dureeLavage, "Lavage", "Мойка");
    if (arretUrgence) return;
    masseActuelle = masseActuelle * 0.85;
    cout << "-> Fin du lavage / Мойка завершена. Masse / Вес : " << masseActuelle << " kg / кг\n" << endl;

    // ETAPE 2 : RAPAGE / ЭТАП 2: НАТИРАНИЕ
    cout << "ETAPE 2 / ЭТАП 2 : Rapage / Натирание (" << vitesseRapeuse << " tr/min / об/мин)..." << endl;
    attendreEtVerifier(dureeRapage, "Rapage", "Натирание");
    if (arretUrgence) return;
    cout << "-> Fin du rapage / Натирание завершено.\n" << endl;

    // ETAPE 3 : PRESSAGE / ЭТАП 3: ОТЖИМ
    cout << "ETAPE 3 / ЭТАП 3 : Pressage / Отжим воды..." << endl;
    attendreEtVerifier(dureePressage, "Pressage", "Отжим");
    if (arretUrgence) return;
    masseActuelle = masseActuelle * 0.55;
    cout << "-> Fin du pressage / Отжим завершен. Masse / Вес : " << masseActuelle << " kg / кг\n" << endl;

    // ETAPE 4 : SECHAGE / ЭТАП 4: СУШКА
    cout << "ETAPE 4 / ЭТАП 4 : Sechage / Сушка (" << temperatureSechoir << " C)..." << endl;
    double humidite = 42.0;

    while (humidite > 12.0) {
        cout << "  [Sechoir / Сушилка] Humidite / Влажность : " << humidite << " %" << endl;
        humidite = humidite - 10.0;
        this_thread::sleep_for(chrono::seconds(1));
    }
    masseActuelle = masseActuelle * 0.65;
    cout << "-> Farine seche ! / Мука сухая! Humidite / Влажность : " << humidite << " %.\n" << endl;

    // ETAPE 5 : BROYAGE FINAL / ЭТАП 5: ФИНАЛЬНЫЙ ПОМОЛ
    cout << "ETAPE 5 / ЭТАП 5 : Broyage / Помол (" << toursBroyeur << " tours / оборотов)..." << endl;
    int toursEffectues = 0;
    int vitesseBroyeur = 1000;

    while (toursEffectues < toursBroyeur) {
        toursEffectues = toursEffectues + vitesseBroyeur;
        if (toursEffectues > toursBroyeur) toursEffectues = toursBroyeur;
        cout << "  [Broyeur / Мельница] Tours / Обороты : " << toursEffectues << " / " << toursBroyeur << endl;
        this_thread::sleep_for(chrono::seconds(1));
    }
    cout << "-> Arret automatique du broyeur / Автоматическая остановка мельницы.\n" << endl;

    // BILAN FINAL / ИТОГОВЫЙ ОТЧЕТ
    cout << "==============================================================" << endl;
    cout << "   PRODUCTION TERMINEE ! / ПРОИЗВОДСТВО ЗАВЕРШЕНО!" << endl;
    cout << "   Manioc brut / Сырой маниок : " << masseManioc << " kg / кг" << endl;
    cout << "   Farine obtenue / Полученная мука : " << masseActuelle << " kg / кг" << endl;
    cout << "==============================================================\n" << endl;
}

// --- MENU PRINCIPAL / ГЛАВНОЕ МЕНЮ ---
int main() {
    setlocale(LC_ALL, ""); // Active l'affichage des caractères russes / Включает отображение русских букв

    int choix = 0;

    while (choix != 3) {
        cout << "=== TABLEAU DE BORD / ПАНЕЛЬ УПРАВЛЕНИЯ ===" << endl;
        cout << "1. Lancer la machine / Запустить машину" << endl;
        cout << "2. Modifier les reglages / Изменить настройки" << endl;
        cout << "3. Quitter / Выход" << endl;
        cout << "Votre choix / Ваш выбор : ";
        cin >> choix;

        if (choix == 1) {
            lancerMachine();
        }
        else if (choix == 2) {
            modifierReglages();
        }
        else if (choix == 3) {
            cout << "Arret du programme / Программа завершена." << endl;
        }
        else {
            cout << "Choix invalide / Неверный выбор.\n" << endl;
        }
    }

    return 0;
}
