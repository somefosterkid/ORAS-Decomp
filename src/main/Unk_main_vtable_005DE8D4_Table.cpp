#include "Unk_main_vtable_005DE8D4.h"
#include "proto/sub_001235A8.h"
#include <new>

// 0x00465DF8 (not matched: table/index/reader land in r6/r4/r5 instead of r6/r4/r5 rotated, REGS-ONLY) _Z32Unk_main_vtable_005DE8D4_IsEmptyP30Unk_main_vtable_005DE8D4_TablejP24Unk_main_vtable_005DE8D4
bool Unk_main_vtable_005DE8D4_IsEmpty(Unk_main_vtable_005DE8D4_Table* table, u32 index, Unk_main_vtable_005DE8D4* reader) {
    if (index >= 6) {
        sub_00126174(0, 0, 0);
    }
    reader->Load(&table->m_records[index]);
    return sub_004D3078(reader) == 0;
}

// 0x00465E58 (not matched: list spilled to [sp], table/reader copies differ)
Unk_main_ItemList* Unk_main_vtable_005DE8D4_Table_BuildList(Unk_main_vtable_005DE8D4_Table* table, void* heap) {
    void* lm = sub_001235A8(0x1c, heap);
    Unk_main_ItemList* list = 0;
    if (lm) {
        list = sub_001129FC(lm, heap);
    }
    sub_003B662C();
    void* rm = sub_0013FA78(0x10, heap, 1);
    Unk_main_vtable_005DE8D4* reader = 0;
    if (rm) {
        reader = new (rm) Unk_main_vtable_005DE8D4(heap);
    }
    u32 n = 0;
    Unk_main_vtable_005DE8D4_Table* t1 = table;
    Unk_main_vtable_005DE8D4* rd = reader;
    for (u32 i = 0; i < 6; i++) {
        if (Unk_main_vtable_005DE8D4_IsEmpty(t1, i, rd)) {
            n++;
        }
    }
    if (reader) {
        reader->~Unk_main_vtable_005DE8D4();
    }
    for (u32 j = 0; j < n; j++) {
        Unk_main_vtable_005DE8D4_Table* t2 = table;
        void* m2 = sub_001235A8(0x10, heap);
        Unk_main_vtable_005DE8D4* r2 = 0;
        if (m2) {
            r2 = new (m2) Unk_main_vtable_005DE8D4(heap);
        }
        Unk_main_vtable_005DE8D4_IsEmpty(t2, j, r2);
        void* im = sub_0013FA78(0x10, heap, 1);
        Unk_main_Item* item = 0;
        if (im) {
            item = sub_003B27CC(im, heap, r2);
        }
        sub_003B6754(list, item);
        if (item) {
            item->~Unk_main_Item();
        }
        if (r2) {
            r2->~Unk_main_vtable_005DE8D4();
        }
    }
    return list;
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
