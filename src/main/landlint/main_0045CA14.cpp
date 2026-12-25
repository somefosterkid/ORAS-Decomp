//! 0x0045CA14 sub_main_0045CA14
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "main/sub_main_0014EA9C.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_0045CA14(Unk_main_SaveStock_0045C9B8 *obj, u32 index)
{
    s32 var_r0;
    u16 temp_r0;
    u16 temp_r0_2;

    if (index >= 0x1EU) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    s32 id = obj->m_2bc[index].m_0;
    if (id == 0xFF) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    temp_r0 = obj->m_4[id].m_0;
    if (!((u32) temp_r0 >= 0x63U)) {
        var_r0 = temp_r0 + 1;
    } else {
        sub_00126174(0, 0, 0);
        var_r0 = 0x63;
    }
    obj->m_4[id].m_0 = var_r0;
    {
        u16 rc = obj->m_4[id].m_2;
        temp_r0_2 = rc;
    }
    if (temp_r0_2 == 0) {
        sub_00126174(0, 0, 0);
    } else {
        obj->m_4[id].m_2 = (u16) (temp_r0_2 - 1);
    }
    obj->m_2bc[index].m_0 = 0xFF;
}
