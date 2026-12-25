//! 0x0045CB84 sub_main_0045CB84
#include "types.h"
#include "main/Unk_main_SaveBlocks_0045C230.h"
#include "DllContest/Unk_DllContestUi.h"

extern "C" void sub_main_0045CB84(Unk_main_SaveStock_0045C9B8 *obj, u32 index, const Unk_main_SaveStock_0045C9B8_Data *data)
{
    if (index < 0x1EU) {
        if (obj->m_2bc[index].m_0 != 0xFF) {
            obj->m_2bc[index].m_4 = *data;
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}
