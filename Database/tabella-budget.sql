CREATE TABLE budget (
    id_budget SERIAL PRIMARY KEY,
    mese CHAR(7) NOT NULL
        CHECK (mese ~ '^[0-9]{4}-(0[1-9]|1[0-2])$'),
    importo NUMERIC(10,2) NOT NULL
        CHECK (importo > 0),
    id_categoria INTEGER NOT NULL,

    CONSTRAINT fk_budget_categoria
        FOREIGN KEY (id_categoria)
        REFERENCES categorie(id_categoria)
        ON UPDATE CASCADE
        ON DELETE RESTRICT,

    CONSTRAINT uq_budget_mese_categoria
        UNIQUE (mese, id_categoria)
);