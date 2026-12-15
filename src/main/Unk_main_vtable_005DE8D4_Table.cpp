#include "Unk_main_vtable_005DE8D4.h"

// 0x00465DF8 (not matched: table/index/reader land in r6/r4/r5 instead of r6/r4/r5 rotated, REGS-ONLY) _Z32Unk_main_vtable_005DE8D4_IsEmptyP30Unk_main_vtable_005DE8D4_TablejP24Unk_main_vtable_005DE8D4
bool Unk_main_vtable_005DE8D4_IsEmpty(Unk_main_vtable_005DE8D4_Table* table, u32 index, Unk_main_vtable_005DE8D4* reader) {
    if (index >= 6) {
        sub_00126174(0, 0, 0);
    }
    reader->Load(&table->m_records[index]);
    return sub_004D3078(reader) == 0;
}

//! 0x004660D4 _Z30Unk_main_vtable_005DE8D4_CountP30Unk_main_vtable_005DE8D4_TableP24Unk_main_vtable_005DE8D4
u32 Unk_main_vtable_005DE8D4_Count(Unk_main_vtable_005DE8D4_Table* table, Unk_main_vtable_005DE8D4* reader) {
    Unk_main_vtable_005DE8D4* tmp;
    u32 empty;
    Unk_main_vtable_005DE8D4_Table* tmp2;
    tmp2 = table;
    empty = 0;
    tmp = reader;
    for (u32 i = 0; i < 6; i++) {
        if (Unk_main_vtable_005DE8D4_IsEmpty(tmp2, i, tmp)) {
            empty++;
        }
    }
    return 6 - empty;
}
