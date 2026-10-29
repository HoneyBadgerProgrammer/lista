# Lista Jednokierunkowa w C++ (Wczytywanie z Pliku)

Prosta implementacja listy jednokierunkowej (singly linked list) w języku C++ prezentująca dynamiczne zarządzanie pamięcią oraz operacje na plikach.

## Funkcjonalność
* Dynamiczne wczytywanie liczb całkowitych z pliku tekstowego `plik.txt`
* Budowanie listy jednokierunkowej (dodawanie elementów na koniec struktury)
* Wypisanie zawartości listy w konsoli
* Bezpieczne, sekwencyjne zwalnianie pamięci (brak wycieków pamięci)

## Struktura Danych
```cpp
struct lista {
    int id;             // Przechowywana wartość
    struct lista *next; // Wskaźnik na następny element
};
```

## Wymagania i Uruchomienie
1. Utwórz plik `plik.txt` w katalogu głównym projektu i umieść w nim liczby rozdzielone spacją lub nową linią (np. `5 12 7 9`).
2. Skompiluj program za pomocą dowolnego kompilatora C++ (wspierającego standard C++11 lub nowszy):
   ```bash
   g++ -std=c++11 main.cpp -o program
   ```
3. Uruchom program:
   ```bash
   ./program
   ```
