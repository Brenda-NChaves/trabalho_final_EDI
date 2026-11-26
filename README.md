# Sistema de Controle de Biblioteca

Projeto desenvolvido como trabalho final do CCR **Estrutura de Dados I – 2026/2**, utilizando a linguagem C.

## Funcionalidades

O sistema permite:
- Cadastrar, consultar, atualizar e excluir livros e usuários.
- Registrar empréstimos e devoluções de livros.
- Consultar os empréstimos de cada usuário.
- Exibir estatísticas da biblioteca.

## Estruturas utilizadas

- Lista simplesmente encadeada para armazenar livros, ordenados por ID.
- Lista simplesmente encadeada para armazenar usuários, ordenados por email.
- Árvore binária de busca auxiliar para localizar livros pelo ID, com balanceamento nas inserções.

## Uso de IA

Foi utilizado auxílio de um modelo de linguagem (LLM) na elaboração da função `paraMaiusculo`, responsável por converter letras minúsculas em maiúsculas, incluindo alguns caracteres acentuados em UTF-8. A função foi utilizada para padronizar as entradas e facilitar as buscas no sistema. 
