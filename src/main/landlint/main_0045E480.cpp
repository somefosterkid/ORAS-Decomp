//@flags: fpregO2
//! 0x0045E480 sub_main_0045E480
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "main/Unk_main_FieldHolder.h"
#include "main/Unk_sub_0046BB7C_Arg0.h"
#include "main/sub_main_0045E480.h"

extern "C" void sub_main_0045E480(Unk_main_SaveRecords_0045E480 *obj, s32 index, const Unk_sub_0046BB7C_Arg0 *src)
{
    u32 temp_r1;
    u32 temp_r1_2;
    u32 temp_r1_3;

    Unk_main_FieldWorld *world = *static_cast<Unk_main_FieldHolder*>(sub_0014E380())->m_1c.m_00;
    u8 *f = &world->m_13588;
    if (f == 0 || !(*f & 1)) {
        Unk_main_SaveRecords_0045E480_Entry *entry = &obj->m_2fc[index];
        temp_r1 = ((entry->m_4 >> 0xA) << 0xA) | (src->m_0 & ~0xFC00);
        entry->m_4 = temp_r1;
        temp_r1_2 = (temp_r1 & ~0x7C00) | (0x7C00 & (src->m_2 << 0xA));
        entry->m_4 = temp_r1_2;
        temp_r1_3 = (temp_r1_2 & ~0x18000) | (0x18000 & (src->m_3 << 0xF));
        entry->m_4 = temp_r1_3;
        entry->m_4 = (u32) ((temp_r1_3 & ~0x20000) | (0x20000 & (src->m_4 << 0x11)));
        entry->m_0 = src->m_8;
    }
}
