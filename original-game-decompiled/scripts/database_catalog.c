/* Read-only companion to database.py. Requires MDB Tools and GLib headers.
   cc database_catalog.c -o database_catalog $(pkg-config --cflags --libs libmdb)
   Only for the original Dutch game. Its object names contain no TSV separators. */
#include <stdio.h>
#include <mdbtools.h>

int main(int argc, char **argv) {
    if (argc != 2) return 2;
    MdbHandle *mdb = mdb_open(argv[1], MDB_NOFLAGS);
    if (!mdb) return 1;
    printf("code_page\t%u\nlang_id\t%u\npage_size\t%zd\n",
           mdb->f->code_page, mdb->f->lang_id, mdb->fmt->pg_size);
    GPtrArray *catalog = mdb_read_catalog(mdb, MDB_TABLE);
    if (!catalog) return 1;
    for (guint n=0; n < catalog->len; ++n) {
        MdbCatalogEntry *entry = g_ptr_array_index(catalog, n);
        if (!mdb_is_user_table(entry)) continue;
        MdbTableDef *table = mdb_read_table(entry);
        if (!table || !mdb_read_columns(table)) return 1;
        printf("table\t%s\t%lu\t%u\n", entry->object_name, entry->table_pg, table->num_rows);
        mdb_read_indices(table);
        GPtrArray *indices = table->indices;
        if (table->num_idxs && !indices) return 1;
        for (guint i=0; indices && i < indices->len; ++i) {
            MdbIndex *ix = g_ptr_array_index(indices, i);
            if (ix->index_type == 2) continue;
            printf("index\t%s\t%s\t%u\t%u\t%u",entry->object_name,
                   ix->name, ix->index_type, ix->flags, ix->first_pg);
            for (guint j=0; j < ix->num_keys; ++j) {
                unsigned k = ix->key_col_num[j];
                if (!k || k > table->num_cols) return 1;
                MdbColumn *col = g_ptr_array_index(table->columns, k-1);
                printf("\t%s", col->name);
            }
            putchar('\n');
        }
        mdb_free_tabledef(table);
    }
    mdb_close(mdb);
    return 0;
}
