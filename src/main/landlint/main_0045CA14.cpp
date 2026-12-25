//! 0x0045CA14 sub_main_0045CA14
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "main/sub_main_0014EA9C.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" void sub_main_0045CA14(Unk_main_SaveStock_0045C9B8 *obj, u32 index)
{
    s32 value;
    u16 value2;

    if (index >= 0x1EU) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    s32 id = obj->m_2bc[index].m_0;
    if (id == 0xFF) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    if (!((u32) obj->m_4[id].m_0 >= 0x63U)) {
        value = obj->m_4[id].m_0 + 1;
    } else {
        sub_00126174(0, 0, 0);
        value = 0x63;
    }
    obj->m_4[id].m_0 = value;
    {  // needed for the match
        u16 rc = obj->m_4[id].m_2;
        value2 = rc;
    }
    if (value2 == 0) {
        sub_00126174(0, 0, 0);
    } else {
        obj->m_4[id].m_2 = (u16) (value2 - 1);
    }
    obj->m_2bc[index].m_0 = 0xFF;
}
