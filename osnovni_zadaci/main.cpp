#include <iostream>
#include <cmath>
using namespace std;

// Zadaci su iz fajla Prva grupa zadatak za vjezbu.pdf i to prva kategorija

// 1. Napisati program koji učitava realan broj (temperaturu u Farenhajtima) i koji zatim
// pretvara datu vrijednost u Celzijusovu skalu i štampa je. Formula za pretvaranje
// Celzijusa Farenhajte je: f=9/5*c+32.
void zad01() {
    float f;
    cin >> f;

    float c = (f-32)*5/9;
    cout << c << endl;
}

// 2. Napisati program koji omogućava korisniku da unese veličinu fajla u gigabajtima i koji
// izračunava koliko će sekundi biti potrebno za prenos tog fajla mrežom čija je brzina
// 100Mbit/s.
// Napomena:
// 1 bajt = 8 bita
// 1 kilobajt = 1024 bajta
// 1 megabajt = 1024 kilobajta
// 1 gigabajt = 1024 megabajta
// 1 kilobit = 1000 bita
// 1 megabit = 1000 kilobita
void zad02() {
    int velicinaFajla;
    cin >> velicinaFajla; //u gigabajtima

    cout << ((float)(velicinaFajla*8)/0.1) << endl;
}

// 3. Napisati program koji štampa sljedeći oblik korišćenjem while petlje.
// *
// * *
// * * *
// * * * *
// * * * * *
// * * * *
// * * *
// * *
// *
void zad03() {
    int i = 1;
    while (i <= 5) {
        int j = 0;
        while(j < i) {
            j++;
            cout << "*";
        }
        i++;
        cout << endl;
    }
    
    i--;

    while (i > 0) {
        i--;
        int j = 0;
        while (j < i) {
            j++;
            cout << "*";
        }
        cout << endl;
    }
}

// 4. Napisati program koji učitava prirodan broj n i štampa koliko ima različitih cifara u
// njegovom dekadnom zapisu.
void zad04() {
    int n;
    cin >> n;

    int niz[10] = {0};
    while (n != 0) {
        int cifra = n % 10;
        niz[cifra] = 1;
        n /= 10;
    }

    int suma = 0;
    for (int i = 0; i < 10; i++) {
        suma += niz[i];
    }

    cout << suma << endl;
}

// 5. Napisati program koji učitava prirodan broj N i štampa cifru koja se u tom broju
// najviše puta pojavljuje. Ukoliko ima više cifara koje se pojavljuju jednak broj puta,
// štampati bilo koju od njih.
void zad05() {
    int n;
    cin >> n;

    int niz[10] = {0};
    while (n != 0) {
        int cifra = n % 10;
        niz[cifra]++;
        n /= 10;
    }

    int najPo = 0;
    int najIndex = 0;
    for (int i = 0; i < 10; i++) {
        if (niz[i] > najPo) {
            najPo = niz[i];
            najIndex = i;
        }
    }

    cout << niz[najIndex] << endl;
}

// 6. Napisati program koji učitava prirodan broj n i provjerava da li je dati broj savršen. Broj
// je savršen ako je jednak sumi svojih djelilaca izuzev njega samog.
void zad06() {
    int n;
    cin >> n;

    if (n == 1) {
        cout << "Ne" << endl;
        return;
    }

    int suma = 0;
    for (int i = 1; i <= n/2 + 1; i++) {
        if (n % i == 0) suma += i;
    }

    cout << (suma == n ? "Da" : "Ne") << endl;
}

// funkcija uz zad 07

bool jeDvojak(int n) {
    int niz[10] = {0};

    while (n != 0) {
        int cifra = n % 10;
        n /= 10;
        niz[cifra] = 1;
    }

    int suma = 0;
    for (int i = 0; i < 10; i++) {
        suma += niz[i];
    }

    return (suma > 2 ? false : true);
}
// 7. Broj je dvojak ako u dekadnom zapisu ima najviše dvije različite cifre. Napisati
// program koji za dati prirodan broj n štampa njemu najbliži dvojak broj.
void zad07() {
    int n;
    cin >> n;
    
    int i = n;
    int j = n-1;
    while(true) {
        if (jeDvojak(i)) {
            cout << i << endl;
            return;
        } else {
            i++;
        }

        if(jeDvojak(j)) {
            cout << j << endl;
            return;
        } else {
            j--;
        }

    }
}

// 8. Štampa sve dvocifrene Pitagorine brojeve. Prirodan broj c je Pitagorin ukoliko postoje
// dva broja a i b takva da je c^2 = a^2 + b^2.
void zad08() {
    for (int c = 10; c <= 99; c++) {
        bool pitagorin = false;
        for (int a = 1; a < c && !pitagorin; a++) {
            for (int b = a; b < c; b++) {
                if (a * a + b * b == c * c) {
                    pitagorin = true;
                    break;
                }
            }
        }
        if (pitagorin)
            cout << c << " ";
    }
    cout << endl;
}

// pomocna funkcija uz zadatak 09
bool jeArmstrongov(int n) {
    
    int suma = 0;
    int kopija = n;

    while (n != 0) {
        int cifra = n % 10;
        n /= 10;
        suma += cifra*cifra*cifra;
    }

    return (suma == kopija ? true : false);
}

// 9. Napisati program koji štampa sve trocifrene Armstrongove brojeve. Broj je
// Armstrongov ukoliko je zbir kubova njegovih cifara jednak tom broju.
void zad09() {
    for (int i = 100; i < 1000; i++) {
        if(jeArmstrongov(i)) {
            cout << i << " ";
        }
    }

    cout << endl;
}

// funkcija uz zadatak 10

bool jeProst(int n) {
    for(int i = 2; i < n/2 + 1; i++) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

// 10. Napisati program koji učitava prirodan n manji od 1000 i štampa njegove proste
// faktore. Na primjer, za broj 60 prosti faktori su 2, 3 i 5.
void zad10() {
    int n;
    cin >> n;

    int i = 2;
    while (n != 1) {
        if (n % i == 0) {
            if (jeProst(i)) cout << i << " ";
            while(n % i == 0) {
                n /= i;
            }
        }
        i++;
    }

    cout << endl;
}

// 11. Napisati program koji učitava prirodan broj n i štampa njegovu otpornost. Otpornost
// prirodnog broja je broj koraka potreban da se dati broj svede na jednocifren sljedećim
// postupkom: Prvo se izračuna suma cifara tog broja. Zatim, ukoliko je ta suma
// jednocifren broj, postupak se zaustavlja. U suprotnom se ponavlja isti postupak sa
// dobijenom sumom. Na primjer, otpornost broja 269 je 2, jer su potrebna dva koraka
// da se ovaj broj svede na jednocifren prethodno opisanim postupkom: 269->17->8.
void zad11() {
    int n;
    cin >> n;
    int otpornost = 0;

    while (n/10 != 0) {
        int suma = 0;
        while(n != 0) {
            int cifra = n % 10;
            n /= 10;
            suma += cifra;
        }
        n = suma;
        otpornost++;
    }

    cout << otpornost << endl;
}

// 12. Napisati program kojim se određuje m i n između 1 i 100 koji zadovoljavaju uslov
// |n^2 + m·n + m^2| = 100 i pri tome je suma n^2 + m^2 najveća.
void zad12() {

    int max = 0;
    int n = 0;
    int m = 0;

    for (int i = 1; i < 100; i++) {
        for(int j = 1; j < 100; j++) {
            int suma = i*i + j*j;
            if (abs(i*i + i*j + j*j) == 100 && suma > max) {
                max = suma;
                n = i; m = j;
            }
        }
    }

    cout << n << " i " << m << endl;
}

// 13. Napisati program koji učitava prirodan broj n i izračunava i štampa broj
// s = -1 + 1/2 - 1/3 + ... + (-1)^n / n
void zad13() {
    int n;
    cin >> n;

    double suma = 0;
    for (int i = 1; i <= n; i++) {
        suma += pow(-1, i) / (double)i;
    }

    cout << suma << endl;
}

// 14. Napisati program koji učitava realan broj e i izračunava i štampa broj
// s = 1 + 3/4 + 5/9 + 7/16 + 9/25 + ... sve dok sabirak ne padne ispod e.
void zad14() {
    double e;
    cin >> e;

    double suma = 0;
    int imenilac = 1;
    int i = 1;
    while (true) {
        double sabirak = imenilac / pow(i, 2);
        if (sabirak < e) {
            cout << suma << endl;
            return;
        }

        suma += sabirak; 
        i++;
        imenilac += 2;
    }
}

// 15. Napisati program koji za unijeti realan broj x i prirodan broj n izračunava i štampa
// sljedeću sumu:
// s = suma od i=1 do n: (-1)^(i-1) * sin^2(x-2) / i!
// Ako je x=2 i n=54, onda je s=0.00. Ako je x=0.43 i n=1, onda je s=-1.71.
void zad15() {
    double x;
    int n;
    cin >> x >> n;

    double suma = 0;
    double faktorijel = 1;
    for (int i = 1; i <= n; i++) {
        faktorijel *= i;
        suma += (pow(-1, i-1)*sin(x-2)*sin(x-2))/(faktorijel);
    }

    cout << suma << endl;
}

// 16. Napisati program koji za unijeti realan broj x i prirodan broj n izračunava i štampa
// sljedeću sumu:
// s = suma od i=1 do n: (-1)^i * (x+1)^(2i+1) / i!
void zad16() {
    double x;
    int n;
    cin >> x >> n;

    double suma = 0;
    double faktorijel = 1;
    for(int i = 1; i <= n; i++) {
        faktorijel *= i;
        suma += (pow(-1,i)*pow(x+1,2*i+1))/faktorijel;
    }

    cout << suma << endl;
}

// 17. Napisati program koji iscrtava pravougaonik od zvjezdica sa zadatim duzinama
// stranica. Ako su duzine stranica 3 i 7, program treba da stampa sljedeće:
// *******
// *     *
// *******
void zad17() {
    int h, w;
    cin >> h >> w;

    for(int i = 0; i < h; i++) {
        for(int j = 0; j < w; j++) {
            if(i == 0 || j == 0 || i == h-1 || j == w-1) {
                cout << "*";
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
}

// funkcija uz zadatak 18
double rastojanje (double x1, double y1, double x2, double y2) {
    return sqrt((x2 - x1)*(x2 - x1) + (y2 - y1)*(y2 - y1));
}
// 18. Napisati funkciju bool trougao(float x1, float y1, float x2, float y2, float x3, float y3) koja
// provjerava da li postoji trougao čija su tjemena (x1, y1), (x2, y2) i (x3, y3).
void zad18() {
    double x1, x2, x3, y1, y2, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    double a, b, c;
    a = rastojanje(x1, y1, x2, y2);
    b = rastojanje(x2, y2, x3, y3);
    c = rastojanje(x1, y1, x3, y3);

    if (a + b > c && a + c > b && b + c > a) {
        cout << "Obrazuju trougao" << endl;
    } else {
        cout << "Ne obrazuju trougao" << endl;
    }

}

// ista funkcija rastojanje koristi se i za ovaj zadatak
// 19. Napisati funkciju float povrsina(float x1, float y1, float x2, float y2, float x3, float y3)
// koja vraća površinu trougla čija su tjemena (x1, y1), (x2, y2) i (x3, y3).
void zad19() {
    double x1, x2, x3, y1, y2, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    double a, b, c;
    a = rastojanje(x1, y1, x2, y2);
    b = rastojanje(x2, y2, x3, y3);
    c = rastojanje(x1, y1, x3, y3);

    double s = (a + b + c)/2;
    cout << sqrt(s*(s - a)*(s - b)*(s - c)) << endl;

}

// ista funkcija rastojanje koristi se i za ovaj zadatak
// 20. Napisati funkciju void stampaj_trougao(float x1, float y1, float x2, float y2, float x3, float
// y3) koja štampa tjemena trougla (x1, y1), (x2, y2) i (x3, y3) u smjeru kazaljke na satu
// počevši od tjemena najbližeg koordinatnom početku.
void zad20() {
    double x1, x2, x3, y1, y2, y3;
    cin >> x1 >> y1 >> x2 >> y2 >> x3 >> y3;

    double duzine[3];
    duzine[0] = rastojanje(0, 0, x1, y1);
    duzine[1] = rastojanje(0, 0, x2, y2);
    duzine[2] = rastojanje(0, 0, x3, y3);

    double min = duzine[0];
    int minI = 0;
    for(int i = 1; i < 3; i++) {
        if(duzine[i] < min) { min = duzine[i]; minI=i; }
    }

    switch(minI) {
        case 0: {
            cout << "(" << x1 << "," << y1 << ")" << " ";
            double ugao2 = atan2(y2, x2);
            double ugao3 = atan2(y3, x3);
            if (ugao2 > ugao3) {
                cout << "(" << x2 << "," << y2 << ")" << " ";
                cout << "(" << x3 << "," << y3 << ")" << endl;
            } else {
                cout << "(" << x3 << "," << y3 << ")" << " ";
                cout << "(" << x2 << "," << y2 << ")" << endl;
            }
            break;
        }
        case 1: {
            cout << "(" << x2 << "," << y2 << ")" << " ";
            double ugao1 = atan2(y1, x1);
            double ugao3 = atan2(y3, x3);
            if (ugao1 > ugao3) {
                cout << "(" << x1 << "," << y1 << ")" << " ";
                cout << "(" << x3 << "," << y3 << ")" << endl;
            } else {
                cout << "(" << x3 << "," << y3 << ")" << " ";
                cout << "(" << x1 << "," << y1 << ")" << endl;
            }
            break;
        }
        case 2: {
            cout << "(" << x3 << "," << y3 << ")" << " ";
            double ugao1 = atan2(y1, x1);
            double ugao2 = atan2(y2, x2);
            if (ugao1 > ugao2) {
                cout << "(" << x1 << "," << y1 << ")" << " ";
                cout << "(" << x2 << "," << y2 << ")" << endl;
            } else {
                cout << "(" << x2 << "," << y2 << ")" << " ";
                cout << "(" << x1 << "," << y1 << ")" << endl;
            }
            break;
        }
    }


}

// u nastavku su iterativne verzije zadataka oznacene sa I, a rekurzivne sa R
// 21. Napisati iterativnu i rekurzivnu funkciju int okreni(int n) koja vraća prirodan broj n
// napisan zdesna u lijevo. Na primjer, ako je n=269 funkcija treba da vrati broj 962.
void zad21I() {
    int n;
    cin >> n;

    int okrenut = 0;
    while(n != 0) {
        int cifra = n % 10;
        n /= 10;

        okrenut *= 10;
        okrenut += cifra;
    }

    cout << okrenut << endl;
}

int zad21R(int n, int i) {
    if (n == 0) {
        return 0;
    }

    int cifra = n % 10;
    
    return cifra*pow(10, i-1) + zad21R(n/10, i-1);
}

// 22. Napisati iterativnu i rekurzivnu funkciju int parne_cifre(int n) koja izbacuje sve parne
// cifre iz cijelog broja n.
void zad22I(){
    int n;
    cin >> n;

    int m = 0;
    while(n != 0) {
        int cifra = n % 10;
        n /= 10;

        if(cifra % 2 != 0) {
            m *= 10;
            m += cifra;
        }
    }

    int obrnut = 0;
    while(m != 0) {
        int cifra = m % 10;
        m /= 10;

        obrnut *= 10;
        obrnut += cifra;
    }

    cout << obrnut << endl;
}

int zad22R(int n) {
    if (n == 0) {
        return 0;
    }

    int cifra = n % 10;
    if (cifra % 2 != 0) {
        return zad22R(n/10)*10 + cifra;
    } else {
        return zad22R(n/10);
    }
}

// 23. Napisati rekurzivnu i iterativnu funkciju float broj_riba(int x, int p, int s) koja računa
// nakon koliko godina će broj riba u jezeru pasti ispod kritične vrijednosti x, ako je
// trenutni broj riba s, a broj riba se smanjuje za p procenata godišnje.
void zad23I() {
    double x, s, p;
    cin >> x >> s >> p;

    double godine = 0;
    while (s > x) {
        s = s - s*p/100;
        godine ++;
    }

    cout << godine << endl;
}

double zad23R(double x, double s, double p) {
    if (x > s) {
        return 0;
    }

    return zad23R(x, s - s*p/100, p) + 1;
}

// 24. Napisati program koji sa standardnog ulaza učitava prirodan broj i provjerava da li je
// taj broj djeljiv svakom svojom cifrom. Na primjer, brojevi 48 i 128 su djeljivi svakom
// svojom cifrom.
void zad24() {
    int n;
    cin >> n;

    int kopija = n;
    while (n != 0) {
        int cifra = n % 10;
        n /= 10;

        if (kopija % cifra != 0) {
            cout << "Ne vazi" << endl;
            return;
        }
    }

    cout << "Vazi" << endl;
}

// 25. Napisati program koji sa standardnog ulaza učitava prirodan broj i provjerava da li je
// skup prostih faktora toga broja ograničen na brojeve 2, 3 i 5. Na primjer, broj 6 jeste
// takav broj, dok broj 14 nije.
void zad25() {
    int n;
    cin >> n;

    while (n % 2 == 0) {
        n /= 2;
    }

    while (n % 3 == 0) {
        n /= 3;
    }

    while (n % 5 == 0) {
        n /= 5;
    }

    if (n == 1) {
        cout << "Jeste" << endl;
    } else {
        cout << "Nije" << endl;
    }
}

int main() {

    zad20();
    return 0;
}