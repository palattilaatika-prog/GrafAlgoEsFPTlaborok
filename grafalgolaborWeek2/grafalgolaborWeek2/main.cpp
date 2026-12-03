// 1-2 alpont
/*
#include <iostream>
#include <string>
#include <climits>
#include <chrono>

using namespace std;

int t = 4;
int c = 5;
const int maxim = 10;
int v[maxim];
int matrice[maxim][maxim] = { 0 };
string szin_nev[maxim] = { "", "Feher", "Fekete", "Piros", "Kek", "Zold" };
int szin_ar[maxim] = { 0, 10, 20, 15, 25, 30 };
int min_ar = INT_MAX, max_ar = INT_MIN;
int min_v[maxim], max_v[maxim];

void afis() {
    int ossz = 0;
    for (int i = 1; i <= t; i++) {
        ossz += szin_ar[v[i]];
        cout << szin_nev[v[i]] << "(" << szin_ar[v[i]] << ") ";
    }
    cout << "Osszeg: " << ossz << "\n";
    if (ossz < min_ar) {
        min_ar = ossz;
        for (int i = 1; i <= t; i++) min_v[i] = v[i];
    }
    if (ossz > max_ar) {
        max_ar = ossz;
        for (int i = 1; i <= t; i++) max_v[i] = v[i];
    }
}

bool ok(int k) {
    for (int i = 1; i <= k; i++) {
        if (matrice[i][k] && v[i] == v[k]) {
            return false;
        }
    }
    return true;
}

void back(int k) {
    for (int i = 1; i <= c; i++) {
        v[k] = i;
        if (ok(k)) {
            if (k == t) {
                afis();
            }
            else {
                back(k + 1);
            }
        }
    }
}

int main() {
    matrice[1][2] = matrice[2][1] = 1;
    matrice[1][3] = matrice[3][1] = 1;
    matrice[1][4] = matrice[4][1] = 1;
    matrice[3][4] = matrice[4][3] = 1;

    auto start = chrono::high_resolution_clock::now();

    back(1);

    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double, milli> eltelt = end - start;

    cout << "\nLegolcsobb szinezes (" << min_ar << "): ";
    for (int i = 1; i <= t; i++) cout << szin_nev[min_v[i]] << " ";

    cout << "\nLegdragabb szinezes (" << max_ar << "): ";
    for (int i = 1; i <= t; i++) cout << szin_nev[max_v[i]] << " ";

    cout << "\n\nFutasi ido: " << eltelt.count() << " ms\n";
    return 0;
}*/
// altalanositott:
/*
#include <iostream>
#include <string>
#include <climits>
#include <cstdlib>
#include <ctime>

using namespace std;

const int MAX = 50;
int n, k_szin, m; // n = csomópontok, k_szin = színek, m = élek száma
int matrice[MAX][MAX] = { 0 };
string szin_nev[MAX];
int szin_ar[MAX];
int v[MAX];
int min_ar, max_ar;
int min_v[MAX], max_v[MAX];
long long megoldasok_szama = 0;

void nullaz_eredmenyek() {
    min_ar = INT_MAX;
    max_ar = INT_MIN;
    megoldasok_szama = 0;
}

// Véletlenszerű szomszédsági mátrix generálása a beolvasott n érték alapján
void general_graf() {
    m = 0;
    int fokszam[MAX] = { 0 };

    // Mátrix kinullázása
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            matrice[i][j] = 0;
        }
    }

    // Ha csak 1 csomópont van, nem lehet élt behúzni
    if (n < 2) return;

    // 1. Minden csomópontnak legyen legalább 1 éle (ne legyen izolált pont)
    for (int i = 1; i <= n; i++) {
        if (fokszam[i] == 0) {
            int cel;
            do {
                cel = 1 + rand() % n;
            } while (cel == i); // Ne legyen önmagába mutató él

            matrice[i][cel] = matrice[cel][i] = 1;
            fokszam[i]++;
            fokszam[cel]++;
            m++;
        }
    }

    // 2. Legalább n/3 csomópontnak legyen több mint 1 éle (csak ha n >= 3)
    if (n >= 3) {
        int cel_darab = n / 3;
        int tobb_mint_egy_elu = 0;

        for (int i = 1; i <= n; i++) {
            if (fokszam[i] > 1) {
                tobb_mint_egy_elu++;
            }
        }

        while (tobb_mint_egy_elu < cel_darab) {
            int u = 1 + rand() % n;
            if (fokszam[u] == 1) {
                int w;
                do {
                    w = 1 + rand() % n;
                } while (w == u || matrice[u][w] == 1);

                matrice[u][w] = matrice[w][u] = 1;
                fokszam[u]++;
                fokszam[w]++;
                m++;

                tobb_mint_egy_elu = 0;
                for (int i = 1; i <= n; i++) {
                    if (fokszam[i] > 1) {
                        tobb_mint_egy_elu++;
                    }
                }
            }
        }
    }
}

void kiir_graf() {
    cout << "\nGeneralt elek szama (m): " << m << "\n";
    cout << "Szomszedsagi matrix:\n";
    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << matrice[i][j] << " ";
        }
        cout << "\n";
    }
    cout << "\n";
}

bool ok(int szint) {
    for (int i = 1; i < szint; i++) {
        if (matrice[i][szint] && v[i] == v[szint]) {
            return false;
        }
    }
    return true;
}

void ment_megoldas() {
    megoldasok_szama++;
    int osszar = 0;
    for (int i = 1; i <= n; i++) {
        osszar += szin_ar[v[i]];
    }
    if (osszar < min_ar) {
        min_ar = osszar;
        for (int i = 1; i <= n; i++) min_v[i] = v[i];
    }
    if (osszar > max_ar) {
        max_ar = osszar;
        for (int i = 1; i <= n; i++) max_v[i] = v[i];
    }
}

// 1. REKURZÍV MEGVALÓSÍTÁS
void back_rekurziv(int szint) {
    for (int i = 1; i <= k_szin; i++) {
        v[szint] = i;
        if (ok(szint)) {
            if (szint == n) {
                ment_megoldas();
            }
            else {
                back_rekurziv(szint + 1);
            }
        }
    }
}

// 2. ITERATÍV MEGVALÓSÍTÁS
void back_iterativ() {
    int szint = 1;
    v[szint] = 0;

    while (szint > 0) {
        bool talalt_kovetkezot = false;

        while (v[szint] < k_szin && !talalt_kovetkezot) {
            v[szint]++;
            if (ok(szint)) {
                talalt_kovetkezot = true;
            }
        }

        if (talalt_kovetkezot) {
            if (szint == n) {
                ment_megoldas();
            }
            else {
                szint++;
                v[szint] = 0;
            }
        }
        else {
            szint--;
        }
    }
}

void kiir_statisztika(string mod) {
    cout << "\n--- " << mod << " EREDMENYEK ---\n";
    if (megoldasok_szama == 0) {
        cout << "Nincs ervenyes szinezes ennyi szinnel!\n";
        return;
    }
    cout << "Osszes ervenyes szinezes: " << megoldasok_szama << "\n";

    cout << "Legolcsobb (" << min_ar << "): ";
    for (int i = 1; i <= n; i++) cout << i << ":" << szin_nev[min_v[i]] << " ";

    cout << "\nLegdragabb (" << max_ar << "): ";
    for (int i = 1; i <= n; i++) cout << i << ":" << szin_nev[max_v[i]] << " ";
    cout << "\n";
}

int main() {
    srand(time(0));

    cout << "Orszagok (csomopontok) szama (n, max " << MAX - 1 << "): ";
    cin >> n;

    if (n < 1 || n >= MAX) {
        cout << "Ervenytelen csomopontszam!\n";
        return 1;
    }

    general_graf();
    kiir_graf();

    cout << "Szinek szama (k): ";
    cin >> k_szin;

    for (int i = 1; i <= k_szin; i++) {
        cout << i << ". szin neve es ara (pl. Feher 10): ";
        cin >> szin_nev[i] >> szin_ar[i];
    }

    // Rekurzív futtatás
    nullaz_eredmenyek();
    back_rekurziv(1);
    kiir_statisztika("REKURZIV");

    // Iteratív futtatás
    nullaz_eredmenyek();
    back_iterativ();
    kiir_statisztika("ITERATIV");

    return 0;
}*/
// week3
/*
#include <iostream>
using namespace std;

#define MAX 20

void bfs_NO(int n, int graf[MAX][MAX], int start) {
    int viz[MAX] = { 0 };
    int coada[MAX];
    int p = 1, u = 1;
    coada[1] = start;
    viz[start] = 1;

    while (p <= u) {
        int v = coada[p++];
        cout << v << " ";
        for (int i = 1; i <= n; i++) {
            if (graf[v][i] && !viz[i]) {
                u++;
                coada[u] = i;
                viz[i] = 1;
            }
        }
    }
    cout << endl;
}


int main()
{

    int n = 7;
    int graf[MAX][MAX] = { 0 };
	// irányított gráf élei
    graf[1][2] = 1;
    graf[1][5] = 1;
    graf[2][3] = 1;
    graf[3][7] = 1;
    graf[4][7] = 1;
    graf[5][6] = 1;
    graf[6][7] = 1;

    int start;
    cout << "Nod start: ";
    cin >> start;
    bfs_NO(n, graf, start);
}*/
#include <iostream>
#include <vector>
#include <queue>
#include <climits>
#include <chrono>

using namespace std;

#define MAX 20

// Segédstruktúra a BFS sorhoz: tárolja az eddigi útvonalat és annak összköltségét
struct Allapot {
    vector<int> utvonal;
    int koltseg;
};

// Ellenőrzi, hogy egy csomópont benne van-e már az aktuális útvonalban (körök elkerülése)
bool benneVan(const vector<int>& ut, int csomopont) {
    for (int x : ut) {
        if (x == csomopont) return true;
    }
    return false;
}

void utvonalakKereseseBFS(int n, int graf[MAX][MAX], int start, int cel, bool koltsegesMod) {
    queue<Allapot> sor;
    sor.push({ { start }, 0 });

    vector<int> legolcsobbUt, legdragabbUt;
    int minKoltseg = INT_MAX;
    int maxKoltseg = INT_MIN;
    int talaltUtvonalak = 0;

    if (!koltsegesMod) {
        cout << "\nOsszes utvonal (" << start << " -> " << cel << "):" << endl;
    }

    while (!sor.empty()) {
        Allapot aktualis = sor.front();
        sor.pop();

        int utolsoCsomopont = aktualis.utvonal.back();

        // Ha elértük a célcsomópontot
        if (utolsoCsomopont == cel) {
            talaltUtvonalak++;

            if (!koltsegesMod) {
                // c) pont: minden útvonal kiírása
                for (size_t i = 0; i < aktualis.utvonal.size(); i++) {
                    cout << aktualis.utvonal[i] << (i + 1 < aktualis.utvonal.size() ? " -> " : "");
                }
                cout << endl;
            }
            else {
                // d) és e) pont: legolcsóbb és legdrágább frissítése
                if (aktualis.koltseg < minKoltseg) {
                    minKoltseg = aktualis.koltseg;
                    legolcsobbUt = aktualis.utvonal;
                }
                if (aktualis.koltseg > maxKoltseg) {
                    maxKoltseg = aktualis.koltseg;
                    legdragabbUt = aktualis.utvonal;
                }
            }
            continue;
        }

        // Szomszédok vizsgálata
        for (int i = 1; i <= n; i++) {
            if (graf[utolsoCsomopont][i] > 0 && !benneVan(aktualis.utvonal, i)) {
                vector<int> ujUt = aktualis.utvonal;
                ujUt.push_back(i);
                int ujKoltseg = aktualis.koltseg + graf[utolsoCsomopont][i];
                sor.push({ ujUt, ujKoltseg });
            }
        }
    }

    if (talaltUtvonalak == 0) {
        cout << "Nincs elerheto utvonal a ket csomopont kozott." << endl;
        return;
    }

    if (koltsegesMod) {
        cout << "Legolcsobb utvonal: ";
        for (size_t i = 0; i < legolcsobbUt.size(); i++) {
            cout << legolcsobbUt[i] << (i + 1 < legolcsobbUt.size() ? " -> " : "");
        }
        cout << " = " << minKoltseg << endl;

        cout << "Legdragabb utvonal: ";
        for (size_t i = 0; i < legdragabbUt.size(); i++) {
            cout << legdragabbUt[i] << (i + 1 < legdragabbUt.size() ? " -> " : "");
        }
        cout << " = " << maxKoltseg << endl;
    }
}

int main() {
    int n = 7;
    int iranyitottSulyozott[MAX][MAX] = { 0 };
    int iranyitatlanSulyozott[MAX][MAX] = { 0 };

    // Élek és súlyok (költségek) hozzárendelése
    // Formátum: {honnan, hova, suly}
    int elek[][3] = {
        { 1, 2, 10 },
        { 1, 5, 25 },
        { 2, 3, 15 },
        { 3, 7, 20 },
        { 4, 7, 30 },
        { 5, 6, 10 },
        { 6, 7, 5 }
    };
    int m = 7;

    for (int i = 0; i < m; i++) {
        int u = elek[i][0];
        int v = elek[i][1];
        int suly = elek[i][2];

        // Irányított (csak egy irányban létezik él)
        iranyitottSulyozott[u][v] = suly;

        // Irányítatlan (oda-vissza azonos súllyal)
        iranyitatlanSulyozott[u][v] = suly;
        iranyitatlanSulyozott[v][u] = suly;
    }

    int start = 1, cel = 7;

    // c) Osszes utvonal iranyitott grafban
    cout << "--- c) IRANYITOTT GRAF OSSZES UTVONALA ---";
    auto start1 = chrono::steady_clock::now();
    utvonalakKereseseBFS(n, iranyitottSulyozott, start, cel, false);
    auto end1 = chrono::steady_clock::now();   // Óra megállítása
    auto ido1_us = chrono::duration_cast<chrono::microseconds>(end1 - start1).count();
    auto ido1_ns = chrono::duration_cast<chrono::nanoseconds>(end1 - start1).count();
	cout << "\nFutasi ido: " << ido1_us/1000.0 << " ms, " << ido1_ns << " ns\n";

    // d) Legdragabb es legolcsobb iranyitatlan grafban
    
    cout << "\n--- d) IRANYITATLAN SULYOZOTT GRAF (" << start << " -> " << cel << ") ---" << endl;
    auto start2 = chrono::steady_clock::now();
    utvonalakKereseseBFS(n, iranyitatlanSulyozott, start, cel, true);
    auto end2 = chrono::steady_clock::now();
    auto ido2_us = chrono::duration_cast<chrono::microseconds>(end2 - start2).count();
    auto ido2_ns = chrono::duration_cast<chrono::nanoseconds>(end2 - start2).count();
	cout << "\nFutasi ido: " << ido2_us/1000.0 << " ms, " << ido2_ns << " ns\n";

    // e) Legdragabb es legolcsobb iranyitott grafban
    cout << "\n--- e) IRANYITOTT SULYOZOTT GRAF (" << start << " -> " << cel << ") ---" << endl;
    auto start3 = chrono::steady_clock::now();
    utvonalakKereseseBFS(n, iranyitottSulyozott, start, cel, true);
    auto end3 = chrono::steady_clock::now();
    auto ido3_us = chrono::duration_cast<chrono::microseconds>(end3 - start3).count();
    auto ido3_ns = chrono::duration_cast<chrono::nanoseconds>(end3 - start3).count();
	cout << "\nFutasi ido: " << ido3_us/1000.0 << " ms, " << ido3_ns << " ns\n";
    return 0;
}