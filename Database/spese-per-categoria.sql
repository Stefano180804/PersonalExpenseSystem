SELECT
    s.id_spesa,
    s.data_spesa,
    c.nome AS categoria,
    s.importo,
    s.descrizione
FROM spese s
JOIN categorie c
ON s.id_categoria = c.id_categoria
ORDER BY s.data_spesa;