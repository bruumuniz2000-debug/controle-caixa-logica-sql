-- Tabela de movimentacoes de caixa (compatível com PostgreSQL / SQL padrão)
CREATE TABLE movimentacoes_caixa (
    id_movimentacao SERIAL PRIMARY KEY,
    data_movimentacao DATE NOT NULL DEFAULT CURRENT_DATE,
    tipo_movimentacao VARCHAR(10) NOT NULL CHECK (tipo_movimentacao IN ('ENTRADA', 'SAIDA')),
    descricao VARCHAR(120) NOT NULL,
    valor NUMERIC(10, 2) NOT NULL CHECK (valor > 0)
);

-- Exemplos de registros
INSERT INTO movimentacoes_caixa (data_movimentacao, tipo_movimentacao, descricao, valor) VALUES
    ('2026-12-03', 'ENTRADA', 'Recebimento de pagamentos', 450.00),
    ('2026-12-03', 'ENTRADA', 'Operacao do dia', 820.50),
    ('2026-12-03', 'SAIDA',   'Troco / ajuste operacional', 120.00);

-- Resumo por tipo de movimentacao
SELECT
    tipo_movimentacao,
    COUNT(*) AS quantidade_lancamentos,
    SUM(valor) AS total_valor
FROM movimentacoes_caixa
GROUP BY tipo_movimentacao
ORDER BY tipo_movimentacao;

-- Saldo líquido das movimentacoes (entradas menos saidas)
SELECT
    SUM(CASE WHEN tipo_movimentacao = 'ENTRADA' THEN valor ELSE 0 END) -
    SUM(CASE WHEN tipo_movimentacao = 'SAIDA' THEN valor ELSE 0 END) AS saldo_liquido
FROM movimentacoes_caixa;
