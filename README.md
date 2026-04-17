# Exercício LeetCode 860: Lemonade Change

## 🇧🇷 Versão em Português

Este repositório contém a minha solução para o problema **860. Lemonade Change** do LeetCode, desenvolvido como atividade prática para a disciplina de **Algoritmos e Estruturas de Dados I (AED I)**.

### 📌 Contexto
O desafio consiste em simular o gerenciamento de caixa de uma banca de limonada. Cada limonada custa $5, e precisamos validar se temos notas suficientes em caixa para dar o troco exato para cada cliente na fila, que podem pagar com notas de $5, $10 ou $20.

### 💻 Sobre a Solução
Embora o arquivo contenha uma função `Main` genérica para facilitar a execução e verificação dos resultados (testes unitários manuais), o foco central do exercício foi o desenvolvimento da função:

- **`LemonadeChange`**: Implementa a lógica de controle de estoque de cédulas e a tomada de decisão para o troco (priorizando o uso de notas de $10 quando o cliente paga com $20, seguindo uma estratégia gananciosa).

### 🛠 Estilo de Código
O código foi formatado seguindo diretrizes rigorosas de estilo:
- **Identação:** Uso de tabs reais (4 espaços).
- **Nomenclatura:** Funções em **PascalCase** (ex: `LemonadeChange`).
- **Espaçamento:** Padding em expressões parentetizadas `if ( x )`.
- **Documentação:** Cabeçalhos de função padronizados.

---

## 🇺🇸 English Version

This repository contains my solution for the LeetCode problem **860. Lemonade Change**, developed as a practical assignment for the **Algorithms and Data Structures I (AED I)** course.

### 📌 Context
The challenge involves simulating the cash management of a lemonade stand. Each lemonade costs $5, and we must validate if we have enough bills in the register to provide the exact change for each customer in line, who may pay with $5, $10, or $20 bills.

### 💻 About the Solution
While the file includes a generic `Main` function to facilitate execution and result verification (manual unit tests), the core focus of the exercise was the development of the function:

- **`LemonadeChange`**: Implements the bill inventory control and the decision-making logic for change (prioritizing the use of $10 bills when a customer pays with $20, following a greedy strategy).

### 🛠 Code Style
The code was formatted according to strict style guidelines:
- **Indentation:** Real tabs (equal to 4 spaces).
- **Naming Convention:** Functions use **PascalCase** (e.g., `LemonadeChange`).
- **Spacing:** Padded parenthesized expressions `if ( x )`.
- **Documentation:** Standardized function headers.

## 🚀 Como Executar / How to Run
1. Compile o arquivo / Compile the file:
   ```bash
   gcc lemonade_change.c -o lemonade_change
Execute / Run:

Bash
./lemonade_change
