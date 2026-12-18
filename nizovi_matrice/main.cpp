#include <iostream>
#include <cmath>
using namespace std;

// Zadaci su iz fajla Prva grupa zadatak za vjezbu.pdf i to druga kategorija

//funkcije unosNiza i ispisNiza bice nam potrebne za naredne zadatke
template<typename T>
void unosNiza(T* niz, int n) {
    for (int i = 0; i < n; i++) {
        cin >> niz[i];
    }
}
template<typename T>
void ispisNiza(T* niz, int n) {
    for (int i = 0; i < n; i++) {
        cout << niz[i] << " ";
    }
}

template<typename T>
void unosMatrice(T** matrica, int n, int m) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> matrica[i][j];
        }
    }
}

template<typename T>
void ispisMatrice(T** matrica, int n, int m) {
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cout << matrica[i][j] << " ";
        }
        cout << endl;
    }
}

// 26. Napisati program koji izračunava koliko ima parnih brojeva većih od unesenog broja
// k u nizu od n cijelih brojeva.
void zad26() {
    int n, k;
    cin >> n >> k;

    int* niz = new int[n];
    unosNiza(niz, n);

    int suma = 0;
    for (int i = 0; i < n; i++) {
        if (niz[i] % 2 == 0 && niz[i] > k) {
            suma++;
        }
    }

    delete[] niz;
    cout << suma << endl;
}

// 27. Napisati program koji od niza cijelih brojeva a formira nizove b i c, tako da su elementi
// niza b parni elementi niza a, a elementi niza c neparni elementi.
void zad27() {
    int n;
    cin >> n;

    int* niz = new int[n];
    unosNiza(niz, n);

    int parni = 0;
    int neparni = 0;
    for (int i = 0; i < n; i++) {
        if (niz[i] % 2 == 0) parni++;
        else neparni++;
    }

    int* parniNiz = new int[parni];
    int* neparniNiz = new int[neparni];
    int j = 0, k = 0;
    for (int i = 0; i < n; i++) {
        if (niz[i] % 2 == 0) parniNiz[j++] = niz[i];
        else neparniNiz[k++] = niz[i];
    }

    ispisNiza(neparniNiz,neparni);
    cout << endl;
    ispisNiza(parniNiz, parni);

    delete[] niz;
    delete[] neparniNiz;
    delete[] parniNiz;
}

// 28. Napisati program u kojem se učitava broj n i niz cijelih brojeva a dužine n. Zatim se
// na osnovu ovog niza formira i ispisuje niz b u kojem se svaki element duplira. Na
// primjer, za niz a: [1, 2, 3], niz b je: [1, 1, 2, 2, 3, 3].
void zad28() {
    int n;
    cin >> n;

    int* niz = new int[n];
    unosNiza(niz, n);

    int* noviNiz = new int[2*n];
    int j = 0;
    for (int i = 0; i < n; i++) {
        noviNiz[j++] = niz[i];
        noviNiz[j++] = niz[i];
    }

    ispisNiza(noviNiz, 2*n);
    delete[] noviNiz;
    delete[] niz;
}

// 29. Napisati funkciju koja parne elemente niza cijelih brojeva a premješta na početak, a
// neparne na kraj. Na primjer niz a: [2, 14, 25, 31, 26, 29, 47, 35] treba transformisati u
// niz [2, 14, 26, 25, 29, 31, 47, 35].
void zad29() {
    int n;
    cin >> n;

    int* niz = new int[n];
    unosNiza(niz, n);

    int i = 0, j = n-1;
    while (i < j) {
        if (niz[i] % 2 == 0) i++;
        if (niz[j] % 2 != 0) j--;

        if (i >= j) break;
        int temp = niz[i];
        niz[i] = niz[j];
        niz[j] = temp;
    }

    ispisNiza(niz, n);
    delete[] niz;
}

// 30. Napisati program koji za date nizove ects kredita za predmete i niz ocjena studenta
// na tim predmetima računa i štampa prosjek studenta.
void zad30() {
    int n;
    cin >> n;

    int* ects = new int[n];
    unosNiza(ects, n);
    int* ocjene = new int[n];
    unosNiza(ocjene, n);

    double suma = 0;
    double prosjek = 0;
    for (int i = 0; i < n; i++) {
        suma += ects[i];
        prosjek += ects[i]*ocjene[i];
    }

    cout << prosjek/suma << endl;
    delete[] ects;
    delete[] ocjene;
}

// 31. Napisati program koji učitava niz cijelih brojeva i provjerava da li u tom nizu ima
// duplikata (elemenata koji se javljaju više od jednog puta).
void zad31() {
    int n;
    cin >> n;

    int* niz = new int[n];
    unosNiza(niz, n);

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i != j && niz[i] == niz[j]) {
                cout << "Ima duplikata" << endl;
                delete[] niz;
                return;
            }
        }
    }

    cout << "Nema duplikata" << endl;
    delete[] niz;
}

// 32. Napisati program koji učitava niz od N prirodnih brojeva. Svaki element niza je broj
// manji ili jednak N. Program treba da odštampa sve prirodne brojeve manje ili
// jednake N koji se ne pojavljuju u unesenom nizu.
void zad32() {
    int n;
    cin >> n;

    int* niz = new int[n];
    unosNiza(niz, n);

    int* mapa = new int[n];
    for (int i = 0; i < n; i++) {
        mapa[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        mapa[niz[i]-1] = 1;
    }

    for (int i = 0; i < n; i++) {
        if (mapa[i] == 0) {
            cout << i+1 << " ";
        }
    }

    cout << endl;
    delete[] mapa;
    delete[] niz;
}

// 33. Napisati program koji učitava niz od N prirodnih brojeva. Svaki element niza je broj iz
// opsega od 1 do N. Program treba da odštampa broj koji se najviše puta pojavljuje u
// unesenom nizu. Možete smatrati da će postojati tačno jedan takav broj.
void zad33() {
    int n;
    cin >> n;

    int* niz = new int[n];
    unosNiza(niz, n);

    int* mapa = new int[n];
    for (int i = 0; i < n; i++) {
        mapa[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        mapa[niz[i]-1] ++;
    }

    int max = 0;
    int maxI = 0;
    for (int i = 0; i < n; i++) {
        if (mapa[i] > max) {
            max = mapa[i];
            maxI = i;
        }
    }

    cout << maxI + 1 << endl;
    delete[] mapa;
    delete[] niz;
}

// 34. Ako su dva polinoma dati nizom svojih koeficijenata, napisati program koji računa
// njihov zbir i proizvod pomoću odgovarajućih funkcija.

void zad34() {
    int n, m;
    cin >> n >> m;

    int* niz = new int[n];
    unosNiza(niz, n);
    int* niz2 = new int[m];
    unosNiza(niz2, m);

    //zbir polinoma
    int* zbir = new int[n > m ? n : m];
    if (n > m) {
        for (int i = 0; i < m; i++) {
            zbir[i] = niz2[i] + niz[i];
        }
        for (int i = m; i < n; i++) {
            zbir[i] = niz[i];
        }
    } else {
        for (int i = 0; i < n; i++) {
            zbir[i] = niz2[i] + niz[i];
        }
        for (int i = n; i < m; i++) {
            zbir[i] = niz2[i];
        }
    }
    ispisNiza(zbir, (n > m ? n : m));
    delete[] zbir;

    //proizvod polinoma
    int* proizvod = new int[m+n-1];
    for (int i = 0; i < m+n-1; i++) {
        proizvod[i] = 0;
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            proizvod[i+j] += niz[i]*niz2[j];
        }
    }

    ispisNiza(proizvod, m+n-1);
    delete[] proizvod;
    delete[] niz;
    delete[] niz2;

}

// 35. Napisati program koji u datom nizu cijelih brojeva a pronalazi sve indekse i takve da
// važi da je suma elemenata niza prije elementa a[i] jednaka sumi elemenata nakon tog
// elementa. Ukoliko takav indeks ne postoji, štampati -1.
// Na primjer, ako je dat niz a=[ 0, -3, 5, -4, -2, 3, 1, 0] indeksi koji ispunjavaju ovaj uslov
// su 0,3 i 7.

void zad35() {
    int n;
    cin >> n;
    int* niz = new int[n];
    unosNiza(niz, n);

    int prefix = 0;
    int postfix = 0;
    for (int i = 0; i < n; i++) {
        postfix += niz[i];
    }

    int indicator = 0;
    for (int i = 0; i < n; i++) {
        if (i-1 > 0) {
            prefix += niz[i-1];
        }
        postfix -= niz[i];
        if (prefix == postfix) {
            cout << i << " ";
            indicator++;
        }
    }

    if (indicator == 0) cout << "-1" << endl;
    delete[] niz;
}

// 36. Data su dva velika prirodna broja predstavljena pomoću nizova. Svaka cifra broja je
// zaseban element u nizu. Napisati funkcije za sabiranje i oduzimanje tih brojeva. Na
// primjer, ako su dati nizovi [6, 3, 4, 9, 2, 8, 7, 4] i [2, 5, 8, 7, 3, 4, 6], zbir je [6, 6, 0, 8,
// 0, 2, 2, 0], a razlika [6, 0, 9, 0, 5, 5, 2, 8]. Možete pretpostaviti da je prvi broj uvijek
// veći ili jednak drugom.

void zad36() {
    int n, m;
    cin >> n >> m;

    int* prvi = new int[n]; // prvi veci ili jednak drugom
    unosNiza(prvi, n);
    int* drugi = new int[m];
    unosNiza(drugi, m);

    int*  zbir = new int[n+1];
    int prenos = 0;
    for(int i = m-1; i >= 0; i--) {
        zbir[i + (n-m)+1] = (prvi[i+(n-m)]+drugi[i]+prenos) % 10;
        prenos = (prvi[i+(n-m)]+drugi[i]+prenos) / 10;
    }

    for(int i = n-m-1; i >= 0; i--) {
        zbir[i+1] = (prenos + prvi[i]) % 10;
        prenos = (prvi[i] + prenos) / 10;
    }
    zbir[0] = prenos;

    if(zbir[0] == 0) {
        int* temp = new int[n];
        for(int i = 0; i < n; i++) {
            temp[i] = zbir[i+1];
        }
        ispisNiza(temp, n);
    } else {
        ispisNiza(zbir, n+1);
    }

    delete[] zbir;
    cout << endl;

    int* razlika = new int[n];
    int pozajmica = 0;

    for(int i = n - 1, j = m - 1; i >= 0; i--, j--) { // proba sa dva brojaca
        int d = prvi[i] - pozajmica - (j >= 0 ? drugi[j] : 0); //ternari operator
        if(d < 0) {
            d += 10;
            pozajmica = 1;
        } else {
            pozajmica = 0;
        }
        razlika[i] = d;
    }

    // preskoči vodeće nule, ali ostavi bar jednu cifru
    int pocetak = 0;
    while(pocetak < n - 1 && razlika[pocetak] == 0) pocetak++;

    ispisNiza(razlika + pocetak, n - pocetak);

    delete[] prvi;
    delete[] drugi;
    delete[] razlika;

}

// 37. Napisati program koji učitava dva niza od po N realnih brojeva koji zajedno čine N
// kompleksnih brojeva. Prvi niz sadrži realne djelove, a drugi niz sadrži imaginarne
// djelove tih kompleksnih brojeva. Program treba da izračuna i odštampa proizvod
// unesenih kompleksnih brojeva.
// Ulaz: U prvom redu ulaza dat je prirodan broj N – broj kompleksnih brojeva. U drugom
// redu ulaza dato je N realnih brojeva koji predstavljaju realne djelove kompleksnih
// brojeva, a u trećem redu ulaza dato je N realnih brojeva koji predstavljaju imaginarne
// djelove kompleksnih brojeva.
// Izlaz: U jedinom redu izlaza odštampati dva realna broja koji predstavljaju realni i
// imaginarni dio proizvoda N kompleksnih brojeva iz ulaza:
//   Ulaz:          Ulaz:
//   3              4
//   1 2 3          1.2 2.4 -3.6 -4.8
//   3 2 1          -5.5 -3.3 1.1 3.3
//   Izlaz:         Izlaz:
//   -20.0 20.0     -502.90106 27.79918

void zad37() {
    int n;
    cin >> n ;

    int* realniDio = new int[n];
    unosNiza(realniDio, n);
    int* imaginarniDio = new int[n];
    unosNiza(imaginarniDio, n);

    int realniDioP = realniDio[0];
    int imaginarniDioP = imaginarniDio[0];

    for(int i = 0; i < n - 1; i++) {
        int temp = realniDioP; // da bih za racunanje imaginarnog koristio stari realni a ne novo izracunati
        realniDioP = realniDioP*realniDio[i+1] - imaginarniDioP*imaginarniDio[i+1];
        imaginarniDioP = realniDio[i+1]*imaginarniDioP + temp*imaginarniDio[i+1];
    }

    cout << realniDioP << " + " << imaginarniDioP << "i" << endl;
    delete[] imaginarniDio;
    delete[] realniDio;
}

// pomocna funkcija za zadatke

int rastojanje (int x1, int y1, int x2, int y2) {
    return sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
}

// 38. Napisati program koji učitava niz od N tačaka u ravni (N>2) i pronalazi i štampa
// površinu najvećeg trougla koji se može formirati sa tri tačke iz tog niza.
// Ulaz: U prvom redu ulaza dat je prirodan broj N – broj tačaka. U narednih N redova
// data su po dva realna broja koji predstavljaju koordinate tačaka.
// Izlaz: U jedinom redu izlaza odštampati realan broj koji predstavlja površinu najvećeg
// trougla koji se može formirati od tačaka iz datog niza.
//   Ulaz:      Ulaz:      Ulaz:      Ulaz:
//   3          4          5          4
//   0 0        1 1        2 3        1.2 2.5
//   1 0        2 2        5 1        3.1 4.7
//   0 1        3 1        1 1        5.0 1.5
//   4 4        6 4        6.3 7.1
//   3 7
//   Izlaz:     Izlaz:     Izlaz:     Izlaz:
//   0.5        1.5        15.0       10.3375

void zad38() {
    int n;
    cin >> n;

    int* X = new int[n];
    int* Y = new int[n];
    unosNiza(X, n);
    unosNiza(Y, n);

    double max = 0;
    for(int i = 0; i < n; i++) {
        for(int j = i + 1; j < n; j++) {
            for(int k = j + 1; k < n; k++) {
                double a = rastojanje(X[i], Y[i], X[j], Y[j]);
                double b = rastojanje(X[j], Y[j], X[k], Y[k]);
                double c = rastojanje(X[k], Y[k], X[i], Y[i]);

                double s = (a+b+c)/2.0;

                double povrsina = sqrt(s*(s-a)*(s-b)*(s-c));
                if (povrsina > max) {
                    max = povrsina;
                }
            }
        }
    }

    cout << max << endl;
    delete[] X;
    delete[] Y;

}

// 39. Neka je dat niz od N tačaka u ravni (N>1). Napisati program koji provjerava da li sve
// tačke pripadaju istoj pravoj. Ukoliko su sve tačke kolinearne, program treba da
// odštampa “DA”, a “NE” u suprotnom.
// Napomena: Za poređenje jednakosti dva realna broja A i B koristiti sljedeći izraz |A-
// B|<ε, gdje je ε proizvoljno uzeti mali realan broj (npr. 0.001).
// Ulaz: U prvom redu ulaza dat je prirodan broj N. U narednih N redova data su po dva
// realna broja X i Y, koji predstavljaju koordinate tačke u ravni.
// Izlaz: U jedinom redu izlaza odštampati riječ “DA” ako sve tačke pripadaju istoj pravoj,
// a “NE” u suprotnom.
//   Ulaz:      Ulaz:
//   5          4
//   2 3        2.2 3.1
//   5 6        5.4 6.7
//   4 5        1.5 3.4
//   3 4        7.8 5.5
//   1 2
//   Izlaz:     Izlaz:
//   DA         NE
void zad39() {
    int n;
    cin >> n;

    int* X = new int[n];
    int* Y = new int[n];
    unosNiza(X, n);
    unosNiza(Y, n);

    
}

int main() {

    zad38();

    return 0;
}