# Sedmica 11: Nizovi, matrice i vektori

U ovoj sedmici radimo s više vrijednosti istog tipa: prvo s nizovima stalne veličine, zatim s dvodimenzionalnim nizom i na kraju sa `std::vector`. Primjeri su prilagođeni za standardni C++23. Ulaze unosimo sami kako bi svi mogli ponoviti iste testove i lakše pratiti promjene u debuggeru.

## Git koraci

Svaki `.cpp` fajl prvo prikazuje riješen primjer koncepta. Odmah zatim, u istom fajlu, slijedi kratki samostalni zadatak označen sa `TODO`. Na neparnom `step` koraku pokušajte ga sami, a odmah naredni korak pokazuje rješenje. Grana `main` sadrži sve dovršene zadatke i ova objašnjenja. Za vlastiti pokušaj napravite zasebnu granu, na primjer `git switch -c moj-pokusaj step-3`.

| Zadatak | Početak | Rješenje |
| --- | --- | --- |
| 01: osnove niza | `step-1` | `step-2` |
| 02: sortiranje niza | `step-3` | `step-4` |
| 03: parni i neparni | `step-5` | `step-6` |
| 04: ispis matrice | `step-7` | `step-8` |
| 05: zbir matrice | `step-9` | `step-10` |
| 06: vektor | `step-11` | `step-12` |
| 07: najbliži broj | `step-13` | `step-14` |

## Kako radimo

Otvorite folder `week-11` u CLionu kao CMake projekt. Svaki numerisani `.cpp` fajl ima zaseban cilj istog imena. U svakom fajlu prvo pročitajte komentar `Primjer`, predvidite i pokrenite prikazani kod. Zatim dopunite funkciju pod komentarom `Samostalno` u istom fajlu. Njen potpis i poziv iz `main()` su već pripremljeni. Privremeni `return 0;`, `return true;` ili vraćanje prvog elementa znači da taj dio još nije riješen. Pokrenite program s primjerima iz tabele, pa uporedite sljedeći Git korak.

Niz indeksiramo od **0**. Za niz od `n` elemenata posljednji dopušteni indeks je `n - 1`; pristup `niz[n]` nije dopušten. U ovim zadacima nizovi imaju stalni kapacitet, a unesena dužina govori koliko elemenata stvarno koristimo. Vektor sam prati svoju dužinu kroz `size()`.

Za rad iz terminala, na primjer:

```sh
c++ -std=c++23 02_sortiranje_niza.cpp -o /tmp/02_sortiranje_niza
/tmp/02_sortiranje_niza
```

## Plan rada: tri časa po 45 minuta

| Čas | Minute | Aktivnost |
| --- | --- | --- |
| 1 | 0–10 | 01: indeksi, inicijalizacija, prolazak i predviđanje ispisa. |
| 1 | 10–32 | 02: poređenje susjednih elemenata i sortiranje. |
| 1 | 32–45 | Početak 03: obrada elemenata po parnosti. |
| 2 | 0–12 | Završetak 03 i provjera graničnih primjera. |
| 2 | 12–27 | 04: dva indeksa i formatiran ispis matrice. |
| 2 | 27–45 | 05: čitanje matrice i zbir svih elemenata. |
| 3 | 0–20 | 06: promjenjiva dužina vektora i brisanje elementa. |
| 3 | 20–40 | 07: linearna pretraga najbližeg elementa. |
| 3 | 40–45 | Provjera i pitanja o indeksima, dužini i vezama s funkcijama. |

Minutaža je okvirna. Ako zadatak 02 traje duže, započnite 03 u drugom času. Kratku samostalnu dopunu uradite odmah nakon objašnjenja svakog primjera.

## 01. Osnove niza

U [01_osnove_niza.cpp](01_osnove_niza.cpp) nalazi se niz `{4, 7, 2, 9, 5}`. Prije pokretanja predvidite `brojevi[0]`, `brojevi[4]` i zbir. Pratite kako `zbirElemenata` prolazi od indeksa `0` do `duzina - 1`.

Osnovni zadatak ispisuje `Prvi: 4`, `Posljednji: 5`, `Zbir: 27` u tri reda. **Samostalno (`step-1` → `step-2`):** Dopunite `najveciElement` tako da vrati najveću vrijednost niza. Za zadani niz dodatni red ispisa treba biti `Najveci: 9`. Prvi element koristite kao početnog kandidata. **Pitanje:** Šta bi značio indeks `5` u ovom nizu?

## 02. Sortiranje niza

U [02_sortiranje_niza.cpp](02_sortiranje_niza.cpp) pratite funkciju `sortiraj`. Bez `std::sort` ona poredi susjedne elemente i zamjenjuje ih kada je lijevi veći. Nakon svakog spoljnog prolaza najveći preostali broj je na svom mjestu, pa unutrašnja petlja može završiti ranije. Funkcija mijenja izvorni niz; ne vraća novi.

| Ulaz: dužina pa elementi | Ispis poslije sortiranja |
| --- | --- |
| `5 8 3 8 -1 2` | `Poslije: -1 2 3 8 8` |
| `1 7` | `Poslije: 7` |
| `4 1 2 3 4` | `Poslije: 1 2 3 4` |

**Samostalno (`step-3` → `step-4`):** Dopunite `jeSortiran` koja vraća `true` ako je svaki element manji ili jednak sljedećem. Za ulaz `5 8 3 8 -1 2` ispis treba biti `Sortiran prije: ne` i `Sortiran poslije: da`; za `1 7` oba odgovora su `da`. **Pitanje:** Koji je posljednji dopušteni indeks kada je unesena dužina `5`?

## 03. Parni i neparni brojevi

U [03_parni_i_neparni.cpp](03_parni_i_neparni.cpp) unesite od 1 do 15 brojeva iz intervala `[13, 88]`. `statistika` zbraja parne i broji neparne, a rezultate vraća kroz dva referentna parametra. `main()` je već pripremljen da ispiše samo parne i samo neparne članove. Ako jedne vrste nema, ispisuje `nema`.

| Ulaz | Očekivani rezultat |
| --- | --- |
| `5 13 14 21 22 88` | parni `14 22 88`, zbir `124`; neparni `13 21`, broj `2` |
| `2 13 15` | parni `nema`, zbir `0`; neparni `13 15`, broj `2` |
| `2 14 88` | parni `14 88`, zbir `102`; neparni `nema`, broj `0` |

**Samostalno (`step-5` → `step-6`):** Dopunite `brojParnih` kao zasebnu funkciju. Za `5 13 14 21 22 88` dodatni ispis je `Broj parnih: 3`, a za `2 13 15` je `Broj parnih: 0`. **Pitanje:** Zašto se `zbirParnih` i `brojNeparnih` postavljaju na nulu pri svakom pozivu funkcije?

## 04. Ispis matrice

U [04_ispis_matrice.cpp](04_ispis_matrice.cpp) već je zadana matrica s tri reda i četiri kolone. Pratite `ispisiMatricu`: vanjska petlja prolazi redove, unutrašnja kolone. `std::setw(4)` poravnava brojeve u kolonama. Poslije svaka četiri elementa pređite u novi red.

```text
|   0   5   1   3 |
|   4   3   1   5 |
|   3   2   1   4 |
```

**Samostalno (`step-7` → `step-8`):** Dopunite `zbirPrvogReda` koristeći indeks reda `0` i petlju po kolonama. Dodatni ispis je `Zbir prvog reda: 9`. **Pitanje:** Koja je vrijednost `matrica[1][2]`? Zašto se u parametru funkcije mora znati broj kolona?

## 05. Zbir matrice

U [05_zbir_matrice.cpp](05_zbir_matrice.cpp) `main()` učitava dimenzije i elemente u matricu kapaciteta `10 × 10`. Pratite kako `zbirMatrice` koristi dvije petlje. Prolazite samo kroz unesene redove i kolone, a ne kroz cijeli kapacitet. Svaki element je od `-1000` do `1000`.

Primjer [matrica.txt](matrica.txt) sadrži matricu `5 × 7`. Iz terminala je možete proslijediti programu: `/tmp/05_zbir_matrice < matrica.txt`. Očekivani rezultat je `Zbir matrice: 133`. Provjerite i ulaz `1 3 -2 0 5`, za koji je zbir `3`.

**Samostalno (`step-9` → `step-10`):** Dopunite `zbirPrveKolone` koristeći indeks kolone `0` i petlju po redovima. Za `matrica.txt` dodatni ispis je `Zbir prve kolone: 14`; za `1 3 -2 0 5` je `Zbir prve kolone: -2`. **Pitanje:** Ako su dimenzije `2 × 3`, koliko puta se izvršava unutrašnje tijelo petlje?

## 06. Vektor

U [06_vektor.cpp](06_vektor.cpp) pratite promjene veličine vektora kroz `push_back`, `resize` i `erase`. `ukloniPrvo` traži prvo pojavljivanje zadane vrijednosti, briše ga i odmah završava funkciju. Ako vrijednosti nema, vektor ostaje isti. Obratite pažnju da `resize(6)` dodaje novi `int` s vrijednošću `0`.

| Korak | Dužina | Elementi |
| --- | ---: | --- |
| početak | 4 | `3 0 5 0` |
| nakon dodavanja | 6 | `3 0 5 0 7 0` |
| nakon brisanja prve nule | 5 | `3 5 0 7 0` |

**Samostalno (`step-11` → `step-12`):** Dopunite `brojNula` da prebroji nule nakon brisanja prve nule. Dodatni ispis je `Preostale nule: 2`. **Pitanje:** Kako biste promijenili funkciju da ukloni *sve* nule? Zašto pri brisanju treba paziti na pomjeranje elemenata?

## 07. Najbliži broj

U [07_najblizi_broj.cpp](07_najblizi_broj.cpp) unesite od 1 do 10 brojeva, a zatim traženi broj. Pratite `najbliziBroj`: polazi od prvog elementa, pa kroz vektor traži manju apsolutnu razliku. Ako su dvije razlike jednake, zadržite broj koji je prvi unesen. Ulazi su ograničeni na `[-1000, 1000]`.

| Ulaz: dužina, elementi, traženi broj | Najbliži broj |
| --- | ---: |
| `4 2 9 14 20 12` | `14` |
| `2 8 12 10` | `8` |
| `1 -7 100` | `-7` |

**Samostalno (`step-13` → `step-14`):** Dopunite `brojPojavljivanja` da prebroji koliko se puta najbliži broj pojavljuje u vektoru. Za ulaz `4 8 12 8 20 10`, najbliži je `8` i dodatni ispis je `Pojavljivanja najblizeg: 2`. **Pitanje:** Zašto smijemo početi od `brojevi[0]`? Šta bi se promijenilo kada bi uslov za novu najmanju razliku bio `<=` umjesto `<`?

## Kratka provjera

1. Niz `int brojevi[10]` ima kapacitet 10, ali korisnik unese dužinu 4. Koje indekse obrađujemo?
2. Po čemu se razlikuju `brojevi[2]` i `matrica[2][1]`?
3. Šta se događa s veličinom vektora nakon `push_back`, `resize` i `erase`?
4. Zašto funkcija iz zadatka 03 koristi reference za rezultate, a zadatak 07 vraća jedan `int`?
5. U debuggeru pratite indekse i vrijednost zbira u zadatku 05 za ulaz `1 3 -2 0 5`.

## Objašnjenja rješenja

**01.** Zbir počinje od nule i u svakom prolazu dodaje `niz[i]`. Indeks 5 je van niza od pet elemenata.

**02.** Poređenjem susjeda veći element se pomjera udesno. Poslije prvog prolaza najveći je na kraju. Zbog toga u narednim prolazima unutrašnja petlja ne mora ponovo obilaziti taj kraj.

**03.** Funkcija postavlja oba rezultata na nulu pa svaki element doprinosi tačno jednom rezultatu. Referentni parametri omogućavaju da `main()` vidi oba rezultata.

**04.** `matrica[1][2]` je `1`. Druga dimenzija određuje razmak između redova u memoriji, pa je potreban poznat broj kolona u parametru.

**05.** Za `2 × 3` obrađujemo šest elemenata. Kapacitet matrice ostaje `10 × 10`, ali petlje koriste unesene dimenzije.

**06.** `erase` uklanja element i pomjera naredne ulijevo. Funkcija završava poslije prvog brisanja. Za uklanjanje svih nula trebalo bi pažljivo ponavljati provjeru indeksa koji je dobio sljedeći element.

**07.** Dužina je najmanje 1, pa prvi element postoji. Uslov `<` čuva prvi uneseni broj pri izjednačenju; `<=` bi dao prednost posljednjem takvom broju.

**Samostalni zadaci.** `najveciElement` prati najveću dosad viđenu vrijednost. `jeSortiran` vraća `false` čim nađe susjede u opadajućem redoslijedu. `brojParnih` i `brojNula` povećavaju brojač samo za tražene članove. `zbirPrvogReda` mijenja kolonu uz red `0`, a `zbirPrveKolone` red uz kolonu `0`. `brojPojavljivanja` poredi svaki element s već pronađenim najbližim brojem.
