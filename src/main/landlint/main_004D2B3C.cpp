//! 0x004D2B3C sub_main_004D2B3C
#include "types.h"
#include "Unk_main_vtable_005DE8D4.h"
#include "main/Unk_main_004949C0.h"
#include "proto/sub_main_003B3BFC.h"
#include "proto/sub_main_004D2B98.h"

extern "C" s32 sub_main_004D2B3C(Unk_main_vtable_005DE8D4_Table *table, u32 index, Unk_main_vtable_005DE8D4 *reader) {
    for (u32 i = index; i < 5U; i++) {
        sub_main_00300CDC(&table->m_records[i], &table->m_records[i + 1], sizeof(Unk_main_vtable_005DE8D4_Record));
    }
    sub_main_003B3BFC(reader);
    return sub_main_004D2B98(reader, &table->m_records[5]);
}
