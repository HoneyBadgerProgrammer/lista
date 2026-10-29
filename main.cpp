#include <iostream>
#include <fstream>

using namespace std;

struct lista {
    int id;
    struct lista *next;
};

lista* wczytajZPliku(const string& nazwaPliku) {
    fstream plik(nazwaPliku, ios::in);
    if (!plik.is_open()) {
        return nullptr;
    }
    lista *glowa = nullptr;
    lista *ogon = nullptr;
    int wartosc;

    while (plik >> wartosc) {
        lista *nowy = new lista;
        nowy->id = wartosc;
        nowy->next = nullptr;

        if (glowa == nullptr) {
            glowa = nowy;
            ogon = nowy;
        } else {
            ogon->next = nowy;
            ogon = nowy;
        }
    }
    plik.close();
    return glowa;
}

void wyswietlListe(lista *l) {
    lista *temp = l;
    while (temp != nullptr) {
        cout << temp->id << " ";
        temp = temp->next;
    }
    cout << endl;
}

void usunListe(lista *l) {
    lista *temp = l;
    while (temp != nullptr) {
        lista *do_usuniecia = temp;
        temp = temp->next;
        delete do_usuniecia;
    }
}

int main() {
    lista *l = wczytajZPliku("plik.txt");
    if (l == nullptr) {
        return 1;
    }
    wyswietlListe(l);
    usunListe(l);

    return 0;
}
