//@flags: O2
//! 0x0045CBD4 sub_main_0045CBD4
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "Unk_GroupLists_004416FC.h"

extern "C" s32 sub_main_0045CBD4(Unk_main_SaveStock_0045C9B8 *obj, u32 id)
{

    if (id > 0xABU) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    if ((u32) (obj->m_4[id].m_0 + obj->m_4[id].m_2) < 0x63U) {
        obj->m_4[id].m_0++;
        return 1;
    }
    return 0;
}
