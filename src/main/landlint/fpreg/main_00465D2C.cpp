//@flags: fpreg
//! 0x00465D2C sub_main_00465D2C
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE8D4.h"
// 0x00465D2C: a new reader on the heap with record index of the table loaded
extern "C" Unk_main_vtable_005DE8D4* sub_main_00465D2C(Unk_main_vtable_005DE8D4_Table* table, u32 index, Unk_main_Heap* heap)
{
    Unk_main_vtable_005DE8D4* reader = new (heap) Unk_main_vtable_005DE8D4(heap);
    if (index >= 6) {
        sub_00126174(0, 0, 0);
    }
    reader->Load(&table->m_records[index]);
    return reader;
}
