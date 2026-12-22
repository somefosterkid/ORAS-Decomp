//! 0x003FC150 sub_main_003FC150
#include "types.h"
#include "Unk_main_vtable_005DF590.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_main_003AB21C(u8 *);

extern "C" s32 sub_main_003FC150(Unk_main_vtable_005DF590 *arg0) {
    s32 (*f)(s32, s32, s32) = arg0->m_a0;
    if (f != 0) {
        if (f(arg0->m_9c, arg0->m_a4, arg0->m_a8)) {
        arg0->m_8e = 0;
        arg0->m_a0 = 0;
        } else {
            return -1;
        }
    }
    return sub_main_003AB21C((u8 *)arg0);
}
