# Dyqani Online

Aplikacion konzole në C++ që simulon një dyqan online. Përdoruesi shfleton produktet, i shton në shportë, aplikon kod zbritjeje, përfundon porosinë dhe e ruan faturën në skedar.

Projekti 4 në lëndën **Veglat bazë softuerike**, Prof. Ass. Dr. Besmir Sejdiu<br>
Universiteti i Prishtinës "Hasan Prishtina", Fakulteti i Inxhinierisë Elektrike dhe Kompjuterike

## Përmbajtja

- [Përshkrimi i projektit](#përshkrimi-i-projektit)
- [Nisja e projektit lokalisht](#nisja-e-projektit-lokalisht)
- [Si të kontribuoni](#si-të-kontribuoni)
- [Ekipi dhe pull requests](#ekipi-dhe-pull-requests)

## Përshkrimi i projektit

| Opsioni në meny | Funksioni | Skedari |
|---|---|---|
| 1 | Shfaq produktet me çmim dhe stok | `src/Catalog.cpp` |
| 2 | Kërkon sipas emrit ose kategorisë | `src/search.cpp` |
| 3, 4, 5 | Shton, heq dhe shfaq produktet në shportë, me kontroll të stokut | `src/Cart.cpp` |
| 6 | Aplikon kodin e zbritjes: `STUDENT10` (10%) ose `FIEK20` (20%) | `src/discount.cpp` |
| 7 | Përfundon porosinë: emri, adresa, metoda e pagesës dhe ulja e stokut | `src/Order.cpp` |
| 8 | Ruan faturën e porosisë së fundit në `fatura_<numri>.txt` | `src/receipt.cpp` |

Menyja është në `src/main.cpp`, ndërsa deklarimet e klasave janë në dosjen `include/`. Të dhënat mbahen në memorie, prandaj stoku rikthehet në vlerat fillestare sa herë që niset programi. Pagesa është vetëm simulim.

## Nisja e projektit lokalisht

Nevojiten **Git** dhe një kompajler me mbështetje për **C++17**, p.sh. g++ (në Windows përmes MSYS2/MinGW).

1. Klononi repository-n:

   ```
   git clone https://github.com/reallapashtica3/projektivegla4.git
   cd projektivegla4
   ```

2. Kompajloni:

   ```
   g++ -std=c++17 -Iinclude src/*.cpp -o dyqani
   ```

3. Nisni programin:

   ```
   .\dyqani.exe     (Windows)
   ./dyqani         (Linux / macOS)
   ```

**Provë e shpejtë:** zgjidhni `3` dhe shtoni produktin `1` me sasi `1`, pastaj `6` me kodin `FIEK20`. Me `5`, totali duhet të jetë 519.20 E në vend të 649.00 E.

## Si të kontribuoni

1. Merrni versionin e fundit të `main`:

   ```
   git checkout main
   git pull
   ```

2. Krijoni një branch për ndryshimin tuaj:

   ```
   git checkout -b feature/emri-i-vecorise
   ```

3. Bëni ndryshimin, kompajloni dhe provoni programin.

4. Ruajeni me një mesazh që tregon çfarë ndryshon dhe dërgojeni në GitHub:

   ```
   git add .
   git commit -m "Shto filtrimin sipas cmimit"
   git push -u origin feature/emri-i-vecorise
   ```

5. Hapni një pull request drejt `main` dhe përshkruani ndryshimin. Pas rishikimit nga një anëtar tjetër, bëhet merge.

Për gabime ose ide të reja, hapni një [issue](https://github.com/reallapashtica3/projektivegla4/issues).

## Ekipi dhe pull requests

| Anëtari | Pjesa | Pull request |
|---|---|---|
| Rea Llapashtica | Struktura, katalogu, shporta, menyja dhe checkout | [#1](https://github.com/reallapashtica3/projektivegla4/pull/1) |
| Donat Maliqi | Kodet e zbritjes | [#2](https://github.com/reallapashtica3/projektivegla4/pull/2) |
| Olti Hyseni | Ruajtja e faturës | [#3](https://github.com/reallapashtica3/projektivegla4/pull/3) |
| Andi Hyseni | Kërkimi i produkteve | [#4](https://github.com/reallapashtica3/projektivegla4/pull/4) |

I njëjti kod i kërkimit u bashkua edhe përmes [#5](https://github.com/reallapashtica3/projektivegla4/pull/5).
