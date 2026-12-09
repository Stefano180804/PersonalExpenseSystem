CREATE TABLE spese (
    id_spesa SERIAL PRIMARY KEY,
    data_spesa DATE NOT NULL,
    importo NUMERIC(10,2) NOT NULL
        CHECK (importo > 0),
    descrizione VARCHAR(255),
    id_categoria INTEGER NOT NULL,

    CONSTRAINT fk_spese_categoria
        FOREIGN KEY (id_categoria)
        REFERENCES categorie(id_categoria)
        ON UPDATE CASCADE
        ON DELETE RESTRICT
);