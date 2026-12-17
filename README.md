# Dyqani Online (C++)

Aplikacion konzole në C++ që simulon një dyqan online: katalog produktesh, kërkim, shportë, kode zbritjeje, checkout me metoda pagese dhe ruajtje e faturës në skedar.

Projekti është zhvilluar për lëndën **Veglat bazë softuerike** (Projekti 4: Menaxhimi i kodit burimor dhe bashkëpunimi në GitHub), Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike, Universiteti i Prishtinës.
Tema lidhet me punimin tonë nga Projekti 1, *Veglat për shitje online*.

**Profesori:** Prof. Ass. Dr. Besmir Sejdiu

## Ekipi

| Anëtari | Pjesa në projekt | Branch |
|---|---|---|
| Rea Llapashtica | Struktura, katalogu, shporta, menyja, checkout | `main`, `feature/checkout` |
| Andi Hyseni | Kërkimi i produkteve | `feature/kerkimi` |
| Donat Maliqi | Kodet e zbritjes | `feature/zbritja` |
| Olti Hyseni | Ruajtja e faturës | `feature/fatura` |

## Funksionalitetet

1. Shfaqja e produkteve me çmim dhe stok
2. Kërkimi sipas emrit ose kategorisë
3. Shtimi dhe heqja e produkteve nga shporta (me kontroll të stokut)
4. Kodet e zbritjes (`STUDENT10`, `FIEK20`)
5. Checkout: emri, adresa dhe metoda e pagesës (kartë, portofol digjital, transfertë bankare, pagesë në dorëzim)
6. Ruajtja e faturës në `fatura_<nr>.txt`

## Struktura

```
projektivegla4/
├── include/        # header-at (.h)
│   ├── Product.h
│   ├── Catalog.h
│   ├── Cart.h
│   └── Order.h
├── src/            # implementimi (.cpp)
│   ├── main.cpp      # menyja kryesore
│   ├── Catalog.cpp   # katalogu dhe stoku
│   ├── Cart.cpp      # shporta
│   ├── Order.cpp     # checkout dhe porosia
│   ├── search.cpp    # kërkimi
│   ├── discount.cpp  # zbritjet
│   └── receipt.cpp   # fatura
├── CMakeLists.txt
└── README.md
```

## Si ta nisni projektin lokalisht

Kërkohet një kompajler C++17 (g++/MinGW, Clang ose Visual Studio).

**Me g++:**

```bash
git clone <linku-i-repository-t>
cd projektivegla4
g++ -std=c++17 -Iinclude src/*.cpp -o dyqani
./dyqani        # në Windows: dyqani.exe
```

**Me CMake:**

```bash
cmake -S . -B build
cmake --build build
./build/dyqani
```

**Me Visual Studio:** File → Open → Folder, zgjidhni dosjen e projektit (Visual Studio e njeh `CMakeLists.txt`), pastaj Run.

## Si të kontribuoni

1. Merrni versionin më të ri: `git pull origin main`
2. Krijoni një branch për ndryshimin: `git checkout -b feature/emri-i-vecorise`
3. Bëni ndryshimet dhe commit me mesazh të qartë, p.sh. `git commit -m "Shto kerkimin sipas kategorise"`
4. Dërgoni branch-in në GitHub: `git push origin feature/emri-i-vecorise`
5. Hapni një **Pull Request** drejt `main` dhe kërkoni rishikim nga një anëtar tjetër.
6. Pas aprovimit, PR bashkohet (merge) në `main`.

Rregulla:
- Mos bëni push direkt në `main`; çdo ndryshim kalon përmes PR.
- Një branch për një veçori.
- Kodi duhet të kompajlohet pa gabime para se të hapet PR.
