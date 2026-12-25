//! 0x004CA86C sub_main_004CA86C
#include "Unk_FlagList4CA86C.h"

//! 0x004CA86C sub_main_004CA86C
extern "C" s32 sub_main_004CA86C(const Unk_FlagList4CA86C *list)
{
    const Unk_FlagList4CA86C *list_c = list;
    const Unk_FlagList4CA86C *list_c_s = list_c;
    
    if ((list_c_s->m_04)) {
        u32 odd = (list_c_s->m_04) & 1;
        u32 i;
        for (i = 0; i < odd; i++) {
            if (list_c_s->m_00[i].m_05)
                return 1;
        }
        for (; i < list_c->m_04; i += 2) {
            if (list_c->m_00[i].m_05 || list_c->m_00[i + 1].m_05)
                return 1;
        }
    }
    return 0;
}
