SELECT
    c.nome,
    SUM(s.importo) AS totale_speso
FROM categorie c
LEFT JOIN spese s
ON c.id_categoria = s.id_categoria
GROUP BY c.nome
ORDER BY c.nome;