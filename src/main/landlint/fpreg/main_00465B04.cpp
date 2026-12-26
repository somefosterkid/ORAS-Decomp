//@flags: fpreg
//! 0x00465B04 sub_main_00465B04
#include "types.h"
#include "HeapNewDefault.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "HeapNew.h"
#include "proto/sub_main_004D2B98.h"
#include "proto/sub_main_0046EA30.h"

static __forceinline bool IsEmpty(Unk_main_vtable_005DE8D4_Table *table, u32 index, Unk_main_vtable_005DE8D4 *reader) {
    if (index >= 6) {
        sub_00126174(0, 0, 0);
    }
    reader->Load(&table->m_records[index]);
    if (sub_004D3078(reader) == 0) {
        return true;
    }
    return false;
}

static __forceinline bool Add(Unk_main_vtable_005DE8D4_Table *table, Unk_main_vtable_005DE8D4 *reader, Unk_main_vtable_005DE8D4 *src) {
    for (u32 i = 0; i < 6; i++) {
        if (!IsEmpty(table, i, reader)) {
            sub_main_004D2B98(src, &table->m_records[i]);
            reader->Load(&table->m_records[i]);
            if (sub_main_0046EA30(reader)) {
                sub_main_004D2B98(reader, &table->m_records[i]);
            }
            return true;
        }
    }
    return false;
}

extern "C" bool sub_main_00465B04(Unk_main_vtable_005DE8D4_Table *table, Unk_main_vtable_005DE8D4 *src, Unk_main_Heap *heap) {
    Unk_main_vtable_005DE8D4 *src2 = src;  // needed for the match
    bool added;
    Unk_main_vtable_005DE8D4 *src3 = src2;  // needed for the match
    Unk_main_vtable_005DE8D4 *reader = new (heap, true) Unk_main_vtable_005DE8D4(heap);
    Unk_main_vtable_005DE8D4 *src4 = src3;  // needed for the match
    added = Add(table, reader, src4);
    delete reader;
    return added;
}
