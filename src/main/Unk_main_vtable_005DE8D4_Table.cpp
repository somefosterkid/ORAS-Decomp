#include "Unk_main_vtable_005DE8D4.h"

//! 0x00465DF8 _Z32Unk_main_vtable_005DE8D4_IsEmptyP30Unk_main_vtable_005DE8D4_TablejP24Unk_main_vtable_005DE8D4
bool Unk_main_vtable_005DE8D4_IsEmpty(Unk_main_vtable_005DE8D4_Table* table, u32 index, Unk_main_vtable_005DE8D4* reader) {
    Unk_main_vtable_005DE8D4_Table* table_l = table;
    u32 index_c = index;
    if (index_c >= 6) {
        sub_00126174(0, 0, 0);
    }
    reader->Load(&table_l->m_records[index_c]);
    if (sub_004D3078(reader) == 0) {
        return true;
    }
    return false;
}

//! 0x004660D4 _Z30Unk_main_vtable_005DE8D4_CountP30Unk_main_vtable_005DE8D4_TableP24Unk_main_vtable_005DE8D4
u32 Unk_main_vtable_005DE8D4_Count(Unk_main_vtable_005DE8D4_Table* table, Unk_main_vtable_005DE8D4* reader) {
    Unk_main_vtable_005DE8D4* tmp = reader;
    u32 empty = 0;
    for (u32 i = 0; i < 6; i++) {
        if (Unk_main_vtable_005DE8D4_IsEmpty(table, i, tmp)) {
            empty++;
        }
    }
    return 6 - empty;
}
