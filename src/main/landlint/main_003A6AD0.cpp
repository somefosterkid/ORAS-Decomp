//! 0x003A6AD0 sub_main_003A6AD0
#include "types.h"
#include "Unk_main_vtable_005DE3CC.h"

extern "C" s32 sub_main_003A6D80(u8 *, u8 *);

extern "C" s32 sub_main_003A6AD0(Unk_main_vtable_005DE3CC *arg0) {
    u8 sp0;
    s32 r;
    s32 var_r5 = 0;
    for (;;) {
        r = sub_main_003A6D80((u8 *)arg0, &sp0);
        if (sp0 != 0) {
            if (sp0 == 1) break;
        } else if (r != 1 || ++var_r5 >= (s32) arg0->m_2a) {
            break;
        }
    }
    {
    if (arg0->m_94 == 1) {
        arg0->m_94 = 2;
    }
    }
    arg0->m_23 = arg0->m_2b;
    arg0->m_2a = arg0->m_2c;
    return r;
}
