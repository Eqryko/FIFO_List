#ifndef __LISTA_H__
#define __LISTA_H__

#include <cstdlib>
#include <iostream>
#include <cstring>

using namespace std;

typedef struct Tdato{
	string cognome;
	string nome;
	int eta;
	Tdato() {
        cognome = "x";
        nome = "x";
        eta = 0;
    }
	Tdato(string c, string n, int e) {
        cognome = c;
        nome = n;
        eta = e;
    }
}Tdato;

typedef struct Tnodo{
	Tdato dato;
	Tnodo* next;
	Tnodo(){
		next = NULL;
	}
	Tnodo(Tdato x,Tnodo* n){
		dato = x;
		next = n;
	}
}Tnodo;

typedef struct TipoCoda{
	Tnodo* head;
	Tnodo *tail;
	TipoCoda(){
		head = NULL;
		tail = NULL;
	}
}TipoCoda;

typedef struct TipoCoda Coda;
typedef struct TipoCoda* CodaPtr;

void put(TipoCoda* p,Tdato d);
Tdato get(TipoCoda* p);
void stampa(TipoCoda* p);
bool cerca(TipoCoda* p,Tdato d);
bool daticmp(Tdato d1,Tdato d2);

#endif

