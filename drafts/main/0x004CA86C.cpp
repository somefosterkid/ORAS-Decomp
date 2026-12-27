//! 0x004CA86C sub_main_004CA86C
#include "Unk_FlagList4CA86C.h"

//! 0x004CA86C sub_main_004CA86C
extern "C" s32 sub_main_004CA86C(const Unk_FlagList4CA86C *list)
{
    const Unk_FlagList4CA86C *list_c = list;
    const Unk_FlagList4CA86C *list_c_s = list_c;
    u32 h0 = list_c_s->m_04;
    h0 = h0;
    const Unk_FlagList4CA86C * h2 = list_c_s;
    u32 h6 = h0;
    if ((h6)) {
        u32 odd = (list_c_s->m_04) & 1;
        u32 i;
        for (i = 0; i < odd; i++) {
            bool h1 = h2->m_00[i].m_05;
            s32 h3 = h1;
            if (h3) {
                return 1;
            }
        }
        for (; i < list_c->m_04; i += 2) {
            const Unk_FlagList4CA86C * h4 = list_c;
            u32 h7 = i;
            u32 h5 = h7;
            if (h4->m_00[h5].m_05 || h4->m_00[h5 + 1].m_05) {
                return 1;
            }
        }
    }
    return 0;
}
