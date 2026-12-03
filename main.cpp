#include <iostream>
#include <string>
#include "TabelaHash.h"

using namespace std;

int main() {
    HashTableEncadeada pokedex(1009);
    int opcao;

    do {
        cout << "\n1. Inserir" << endl;
        cout << "2. Remover" << endl;
        cout << "3. Buscar" << endl;
        cout << "0. Sair: " << endl;
        cout << "Opcao:"; 
        cin >> opcao;

        if (opcao == 1) {
            HashEntry p;
            cout << "ID: "; cin >> p.id;
            cin.ignore();
            cout << "Nome: "; getline(cin, p.nome);
            cout << "Evolucao: "; getline(cin, p.evolucao);
            pokedex.insert(p);
        } 
        else if (opcao == 2) {
            int id; 
            cout << "ID p/ remover: "; 
            cin >> id;
            if (pokedex.remove(id)) cout << "Removido!\n";
            else cout << "Nao encontrado.\n";
        }
        else if (opcao == 3) {
            int id; 
            cout << "ID p/ buscar: "; 
            cin >> id;
            HashEntry res; 
            bool achou;
            int comps = pokedex.search(id, res, achou);
            if (achou) {
                cout << "Pokemon: " << res.nome << " | Evolui p/: " << res.evolucao << endl;
                cout << "Comparacoes feitas: " << comps << endl;
            } else {
                cout << "Pokemon nao encontrado (Comps: " << comps << ")\n";
            }
        }
    } while (opcao != 0);

    return 0;
}