<div align="center">

# 🔴⚪ PokéDex em C++

### Uma Pokédex de terminal construída sobre uma **Tabela Hash com Encadeamento Separado**

![C++](https://img.shields.io/badge/C++-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Status](https://img.shields.io/badge/status-concluído-brightgreen?style=for-the-badge)
![Estrutura](https://img.shields.io/badge/estrutura-Hash%20Table-ff1c1c?style=for-the-badge)

*"Temos que pegar... e armazenar em O(1)!"* ⚡

</div>

---

## 📖 Sobre o projeto

Este projeto é uma **Pokédex simples em linha de comando** feita em C++, com o objetivo de praticar e demonstrar o funcionamento de uma **Tabela Hash com tratamento de colisões por encadeamento** (listas ligadas).

Cada Pokémon é identificado pelo seu **ID** (número da Pokédex), que serve como chave para a função hash. O programa também exibe a **quantidade de comparações** feitas em cada busca, permitindo observar na prática a eficiência da estrutura.

---

## ✨ Funcionalidades

| Opção | Ação | Descrição |
|:---:|---|---|
| `1` | ➕ **Inserir** | Cadastra um Pokémon com ID, nome e evolução |
| `2` | ❌ **Remover** | Remove um Pokémon a partir do seu ID |
| `3` | 🔍 **Buscar** | Procura um Pokémon pelo ID e mostra o nº de comparações |
| `0` | 🚪 **Sair** | Encerra o programa |

---

## 🧠 Como funciona

### Estrutura de dados

```cpp
struct HashEntry {
    int id;           // Número da Pokédex (chave)
    string nome;      // Nome do Pokémon
    string evolucao;  // Para quem ele evolui
};
```

### Função Hash

A função utilizada é o **método da divisão**:

```
H(chave) = chave % P
```

Onde `P = 1009`, um **número primo**, o que ajuda a distribuir melhor as chaves entre os buckets e reduzir colisões.

### Tratamento de colisões

Quando dois Pokémon caem no mesmo índice, eles são armazenados em uma **lista ligada** naquele bucket. Novos elementos são inseridos **no início da lista**, garantindo inserção em tempo constante.

```
 Índice
 ┌─────┐
 │  0  │ → nullptr
 ├─────┤
 │  1  │ → [#1 Bulbasaur] → [#1010 ...] → nullptr
 ├─────┤
 │  4  │ → [#4 Charmander] → nullptr
 ├─────┤
 │ ... │
 ├─────┤
 │ 25  │ → [#25 Pikachu] → nullptr
 └─────┘
```

### Complexidade

| Operação | Caso médio | Pior caso |
|---|:---:|:---:|
| Inserção | `O(1)` | `O(1)` |
| Busca | `O(1)` | `O(n)` |
| Remoção | `O(1)` | `O(n)` |

---

## 📁 Estrutura do projeto

```
PokeDéx/
├── main.cpp         # Menu interativo da Pokédex
├── TabelaHash.h     # Implementação da Tabela Hash encadeada
└── README.md
```

---

## 🚀 Como executar

### Pré-requisitos
- Um compilador C++ (ex: `g++`, `clang++` ou MSVC)

### Compilando e rodando

```bash
# Clone o repositório
git clone https://github.com/SEU-USUARIO/PokeDex.git
cd PokeDex

# Compile
g++ main.cpp -o pokedex

# Execute
./pokedex
```

> 💡 No Windows, execute com `pokedex.exe`.

---

## 🎮 Exemplo de uso

```
1. Inserir
2. Remover
3. Buscar
0. Sair:
Opcao:1
ID: 25
Nome: Pikachu
Evolucao: Raichu

1. Inserir
2. Remover
3. Buscar
0. Sair:
Opcao:3
ID p/ buscar: 25
Pokemon: Pikachu | Evolui p/: Raichu
Comparacoes feitas: 1
```

---

## 🔮 Possíveis melhorias

- [ ] Impedir a inserção de IDs duplicados
- [ ] Listar todos os Pokémon cadastrados
- [ ] Salvar/carregar a Pokédex em arquivo
- [ ] Adicionar mais atributos (tipo, altura, peso...)
- [ ] Rehash automático com base no fator de carga

---

<div align="center">

Feito com ❤️ e muitas Poké Bolas por **[@akinoryyy(Murilo Amaral](https://github.com/akinoryyyyy)**

</div>
