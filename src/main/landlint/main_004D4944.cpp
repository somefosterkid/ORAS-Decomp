//! 0x004D4944 sub_main_004D4944
#include "types.h"
#include "main/Unk_004D4944.h"
extern "C" s32 sub_main_004D4944(Unk_004D4944 *p) {
    Unk_004D4944_Entry *e = p->m_4;
    for (s32 i = 0; i < p->m_18; i++, e++) {
        if (sub_main_004D0188(e->m_44->m_30, e->m_44->m_c8, 0.01f, 0.1f) == 0) {
            return 0;
        }
    }
    return 1;
}
