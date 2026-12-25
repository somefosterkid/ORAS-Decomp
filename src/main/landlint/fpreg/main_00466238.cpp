//@flags: fpreg
//! 0x00466238 sub_main_00466238
#include "types.h"
#include <new>
#include "Unk_main_vtable_005DE8D4.h"
#include "proto/sub_main_0013FA78.h"
static __forceinline bool IsUsed(Unk_main_vtable_005DE8D4_Table *table, u32 index, Unk_main_vtable_005DE8D4 *reader) {
    if (index >= 6) {
        sub_00126174(0, 0, 0);
    }
    reader->Load(&table->m_records[index]);
    return sub_004D3078(reader) == 0;
}
static __forceinline u32 Count(Unk_main_vtable_005DE8D4_Table *table, Unk_main_vtable_005DE8D4 *reader) {
    Unk_main_vtable_005DE8D4 *r = reader;  // needed for the match
    u32 count = 0;
    for (u32 i = 0; i < 6; i++) {
        if (IsUsed(table, i, r)) {
            count++;
        }
    }
    return count;
}
extern "C" u32 sub_main_00466238(Unk_main_vtable_005DE8D4_Table *table, void *heap) {
    Unk_main_vtable_005DE8D4 *reader = new (sub_main_0013FA78(sizeof(Unk_main_vtable_005DE8D4), heap, 1)) Unk_main_vtable_005DE8D4(heap);
    u32 count = Count(table, reader);
    delete reader;
    return count;
}
