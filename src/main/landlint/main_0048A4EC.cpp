//! 0x0048A4EC sub_main_0048A4EC
#include "types.h"
#include "main/Unk_main_SlotTable_0048A4EC.h"

extern "C" void sub_main_0048A4EC(Unk_main_SlotTable_0048A4EC *table, Unk_main_vtable_005DDC08 *heap, u32 owner,
                                  Unk_main_vtable_005E1318 *src)
{
    table->m_owner0 = owner;
    table->m_flag8 = 0;
    table->m_src4 = src;
    sub_main_0048A508(table, heap, src);
}
