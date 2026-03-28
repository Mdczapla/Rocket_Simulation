# Rocket Simulation: Earth to Moon 🚀

Realistyczna symulacja lotu rakiety z Ziemi na Księżyc, zrealizowana w języku C++ przy użyciu biblioteki SFML. Projekt skupia się na implementacji fizyki lotu kosmicznego oraz wykorzystaniu wzorców projektowych w architekturze oprogramowania.

## 📌 O projekcie
Symulacja odwzorowuje etapy podróży kosmicznej, automatycznie zarządzając parametrami rakiety w zależności od fazy lotu. Projekt został przygotowany jako praca zaliczeniowa z przedmiotu **Wzorce Projektowe**, co znajduje odzwierciedlenie w modułowej budowie stanów rakiety.

## 🚀 Kluczowe cechy
* **Wieloetapowość (Multi-stage logic):** Symulacja podzielona jest na 4 główne stany, z których każdy reprezentuje inny etap lotu po odrzuceniu kolejnych stopni rakiety.
* **Realistyczny model fizyczny:** * Uwzględnienie prędkości początkowej wynikającej z ruchu obrotowego Ziemi ($463$ m/s).
    * Dynamiczna zmiana masy rakiety – od startowej $2.97 \times 10^6$ kg w pierwszym etapie, aż do $0.0608 \times 10^6$ kg w fazie końcowej.
    * Obliczanie przyspieszenia i prędkości w oparciu o parametry wyrzutu gazów ($gasRelease$) oraz współczynnik spalania ($alpha$) właściwy dla każdego stanu.
* **Wizualizacja:** Renderowanie obiektów astronomicznych (Ziemia, Księżyc) wraz z animacją rotacji Ziemi (krok o $0.00416$ stopnia).

## 🏗 Wykorzystane Wzorce Projektowe
* **Wzorzec Stan (State):** Każdy etap lotu (klasy `State1`–`State4`) hermetyzuje logikę fizyczną i parametry rakiety, umożliwiając płynne przejścia między fazami.
* **Wzorzec Obserwator (Observer):** Wykorzystany do monitorowania parametrów lotu i powiadamiania systemów o zmianach stanów.

## 🛠 Technologie
* **Język:** C++
* **Biblioteka graficzna:** SFML 2.x
* **Środowisko:** Microsoft Visual Studio

## 💻 Instalacja i uruchomienie
1. Sklonuj repozytorium:
   ```bash
   git clone [https://github.com/Mdczapla/Rocket_Simulation.git](https://github.com/Mdczapla/Rocket_Simulation.git)

2. Otwórz projekt w programie Visual Studio.
3. Skonfiguruj ścieżki do biblioteki SFML w ustawieniach projektu (jeżeli potrzeba).
4. Skompiluj i uruchom projekt (F5).
