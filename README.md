# Controle Simples de Fechamento de Caixa (C + SQL)

Projeto prático desenvolvido para conectar a rotina real de conferência de caixa e relatórios gerenciais com fundamentos de **Lógica de Programação em C** e **Bancos de Dados Relacionais (SQL)**.

## Arquivos do repositório
- **`caixa_diario.c`**: programa em terminal para registro de entradas, saídas, cálculo de saldo esperado e comparação com o valor contado fisicamente.
- **`schema_e_consultas.sql`**: criação de tabela com restrições de integridade (`CHECK`, `NOT NULL`), inserção de registros e consultas de resumo com `SUM`, `COUNT` e `GROUP BY`.

## Conceitos praticados
- Estruturas condicionais (`if / else`, `switch`) e laço de repetição (`do / while`)
- Validação de entradas e cálculo de diferença de caixa
- Modelagem relacional básica e restrições de dados em SQL
- Consultas agregadas para geração de resumos operacionais
