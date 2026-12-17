#include <cstdlib>
#include <iostream>
#include <cstring>
#include "lista.h"

using namespace std;

void put(TipoCoda* p,Tdato d){
	Tnodo* n = new Tnodo();
	n->dato = d;
	n->next = NULL;
	if(p->head==NULL){
		p->head = n;
		p->tail = n;
	} else {
		p->tail->next = n;
		p->tail = n;
	}
}
Tdato get(TipoCoda* p){
	if(p==NULL||p->head==NULL) return Tdato();
	Tnodo* t = p->head;
	Tdato d = t->dato;
	p->head=p->head->next;
	if(p->head==NULL) p->tail=NULL;
	delete t;
	return d;
}
void stampa(TipoCoda* p){
	Tnodo* n = p->head;
	while(n!=NULL){
		cout<<" [ "<<n->dato.cognome<<" "<<n->dato.nome<<" - "<<n->dato.eta<<" ] "<<endl;
		n = n->next;
	}
}
bool cerca(TipoCoda* p,Tdato d){
	if(p==NULL)return false;
	Tnodo* n = p->head;
	while(n!=NULL){
		if(daticmp(n->dato,d)) return true;
		n = n->next;
	}
	return false;
}
bool daticmp(Tdato d1,Tdato d2){
	return (d1.cognome == d2.cognome && d1.nome==d2.nome && d1.eta == d2.eta);
}
