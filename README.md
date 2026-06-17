# Bibliotekos knygų apskaitos sistema

## Projekto tikslas

Sukurti C++ konsolinę programą bibliotekos knygų apskaitai. Programa leidžia saugoti, peržiūrėti, redaguoti ir valdyti knygų duomenis.

---

## Temos aprašymas

Ši programa skirta bibliotekos knygų valdymui. Visi duomenys saugomi tekstiniame faile, o vartotojas gali juos tvarkyti per konsolinį meniu.

---

## Programos funkcionalumas

### CRUD operacijos

- Knygos pridėjimas (Create)
- Knygų sąrašo peržiūra (Read)
- Knygos redagavimas pagal ID (Update)
- Knygos pašalinimas pagal ID (Delete)

---

### Papildomos funkcijos

- Paieška pagal autorių
- Rikiavimas pagal leidimo metus
- Bendro knygų kiekio skaičiavimas
- Populiariausios knygos radimas (pagal kiekį)

---

## Naudojami failai

### knygos.txt

Tekstinis failas, kuriame saugomi visi duomenys.

**Duomenų formatas:**

ID;Pavadinimas;Autorius;Metai;Kiekis

**Pavyzdys:**

1;Altoriu Sesely;Vincas Mykolaitis-Putinas;1933;5
2;Balta Drobele;Antanas Skema;1958;3


---

### main.cpp

Pagrindinis programos failas, kuriame įgyvendinta visa logika.

---

## Programos paleidimas

1. Atsisiųsti arba klonuoti projektą iš GitHub
2. Įsitikinti, kad `knygos.txt` yra tame pačiame aplanke kaip programa
3. Paleisti `main.cpp` per C++ kompiliatorių (pvz. Code::Blocks, Visual Studio)
4. Naudotis meniu sistema

---

## Naudotos technologijos

- C++
- struct
- vector
- funkcijos
- ciklai (for, while, do-while)
- sąlygos (if, switch)
- failų skaitymas ir rašymas

---
