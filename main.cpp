//
//  main.cpp
//  supergame
//
//  Created by marba on 16.04.2026
//

#include <iostream>
#include <random>
#include <chrono>
#include <stdexcept>
using namespace std;
//* Tým 1 ***************************************************************************
/**
 Tato funkce vypise na obrazovku uvodní informace o hre, ve ktere bude hrac hadat cislo od 1 do 1000.
 Vypiste nazev i pravidla hry do nejakeho pekneho ramecku.
 */
void uvodniObrazovka()
{
 
}
//* Tým 2 ***************************************************************************
/**
    Tato funkce vypise hlaseni o ukonceni hry do nejakeho pekneho ramecku a pak pocka na stisk klevesy Enter.
 */
void koncovaObrazovka()
{
 
}
//* Tým 3 ***************************************************************************
/**
 Pokud je cisloCloveka vetsi nez cisloPocitace, pak napise na obrazovku "Moje cislo je mensi".
 Pokud je cisloCloveka mensi nez cisloPocitace, pak napise na obrazovku "Moje cislo je vetsi".
 Jinak napise na obrazovku "Trefa!".
  */
void napisOdpovedPocitace(int cisloCloveka, int cisloPocitace)
{
 
}
//* Tým 4 ***************************************************************************
/**
    Funkce vrati nahodne cele cislo v rozsahu <odkud, kam>.
 */
int vymysliNahodneCislo(int odkud, int kam)
{
    if(odkud > kam)
        throw new std::invalid_argument("Invalid random range (start > end)!");
    kam++; // To hold onto the convention <odkud, kam)
    int rozsah = kam - odkud;

    unsigned long long int timestamp = std::chrono::duration_cast<std::chrono::microseconds>(std::chrono::system_clock::now().time_since_epoch()).count();
    unsigned long long int a = (((timestamp * 17) >> 4) * 73) >> 6;
    unsigned long long int b = ((a*a) + (4999*a)) ^ a;
    unsigned long long int c = timestamp;
    for(char bit = 0; bit < 64; bit++)
        if(b & (((unsigned long long int) 1) << bit))
            c ^= (a << bit) | (a >> (64-bit));

    return ((int) (c % rozsah)) + odkud;
}
//* Tým 5 ***************************************************************************
/**
 Vyzve cloveka k zadani celeho cisla na klavesnici. Toto cele cislo pak funkce vrati jako svuj vysledek.
 */
int nactiCisloCloveka()
{
 
}
//* Tým 6 ***************************************************************************
/**
 Pokud se hodnoty cisloCloveka a cisloPocitace rovnaji, pak vraci false.
 Jinak vraci true.
 */
bool hraNekonci(int cisloCloveka, int cisloPocitace)
{

}
//****************************************************************************
int main() {
    for(int i = 0; i < 100; i++)
        std::cout << vymysliNahodneCislo(0, 1000) << std::endl;
    /*
    int cisloCloveka, cisloPocitace;
    uvodniObrazovka();
    cisloPocitace = vymysliNahodneCislo(1,1000);
    do{
        cisloCloveka=nactiCisloCloveka();
        napisOdpovedPocitace(cisloCloveka, cisloPocitace);
    }while(hraNekonci(cisloCloveka, cisloPocitace));

    koncovaObrazovka();
    */
    return 0;
}
