#include "Unk_main_vtable_005DE8D4.h"

typedef Unk_main_vtable_005DE8D4 Slot;
typedef Unk_main_vtable_005DE8D4_Table Table;
typedef Unk_main_vtable_005DE8D4_Record Record;

extern void sub_00126174(s32 a, s32 b, s32 c);   // return-only (a release-build assert)

//! 0x00465CE0 _Z12sub_00465CE0P30Unk_main_vtable_005DE8D4_TableP24Unk_main_vtable_005DE8D4j
void sub_00465CE0(Table* table, Slot* slot, u32 index)
{
    if (index >= 6) sub_00126174(0, 0, 0);
    slot->Load(&table->m_records[index]);
}

// sub_00465D2C (0x00465D2C, creates the slot then loads a record) not matched: armcc predicates the null test of
// the allocation (movne/blne) where the game branches (beq) and reuses the heap register for the result.
