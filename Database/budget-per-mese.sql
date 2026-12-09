SELECT
    b.mese,
    c.nome AS categoria,
    b.importo AS budget
FROM budget b
JOIN categorie c
ON b.id_categoria = c.id_categoria
ORDER BY b.mese, c.nome;