#ifndef HASHTABLEENCADEADA_H
#define HASHTABLEENCADEADA_H

#include <iostream>
#include <string>

using namespace std;

struct HashEntry {
    int id;
    string nome;
    string evolucao;
};

struct Node {
    HashEntry data;
    Node* prox;
};

class HashTableEncadeada {
private:
    Node** T;
    int P;
    int n;

    int H(int chave) {
        return chave % P;
    }

public:
    HashTableEncadeada(int tamanho) {
    P = tamanho;
    n = 0;
    T = new Node*[P];
    for (int i = 0; i < P; i++) {
        T[i] = nullptr; 
    }
}

   
    ~HashTableEncadeada() {
        for (int i = 0; i < P; i++) {
            Node* atual = T[i];
        while (atual != nullptr) {
            Node* aux = atual;
            atual = atual->prox;
            delete aux;
        }
    }
    delete[] T;
    T = nullptr; 
}

    void insert(HashEntry x) {
        int h = H(x.id);
        Node* novo = new Node;
        novo->data = x;
        novo->prox = T[h];
        T[h] = novo;
        n++;
    }

    int search(int id, HashEntry &resultado, bool &encontrou) {
        int comps = 0;
        int h = H(id);
        Node* atual = T[h];
        encontrou = false;

        while (atual != nullptr) {
            comps++;
            if (atual->data.id == id) {
                resultado = atual->data;
                encontrou = true;
                return comps;
            }
            atual = atual->prox;
        }
        return comps; 
    }

    bool remove(int id) {
        int h = H(id);
        Node* atual = T[h];
        Node* ant = nullptr;

        while (atual != nullptr) {
            if (atual->data.id == id) {
                if (ant == nullptr) T[h] = atual->prox;
                else ant->prox = atual->prox;
                delete atual;
                n--;
                return true;
            }
            ant = atual;
            atual = atual->prox;
        }
        return false;
    }
};

#endif