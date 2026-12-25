//! 0x004E34F8 sub_main_004E34F8
#include "Unk_SlotTable4E34F8.h"
extern "C" s32 sub_main_004E34F8(const Unk_SlotTable4E34F8 *table)
{
for (u32 i = 0; i < table->m_0C; i++) { if (table->m_08[i].m_14 != 0 && table->m_08[i].m_14 != 3) return 0; }
return 1;
}
