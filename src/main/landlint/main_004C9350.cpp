//! 0x004C9350 sub_main_004C9350
#include "types.h"
#include "main/Unk_main_struct_004C9350.h"
#include "main/Unk_main_struct_004C9350_C.h"
#include "main/Unk_main_struct_004C9350_C_C_0.h"
#include "main/Unk_main_struct_004C9350_C_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


#include "proto/sub_main_003024B4.h"

extern "C" u32 sub_main_004C9350(Unk_main_struct_004C9350 *arg0, s32 arg1) {
    u32 r = -1U;
    if (arg1 != 0) {
        u32 n = arg0->m_c->m_10;
        for (u32 i = 0; i < n; i++) {
            s32 e = arg0->m_c->m_c[i].m_0->m_0;
            if (e != 0 && sub_main_003024B4(e, arg1) == 0) {
                r = i;
                break;
            }
        }
    }
    return r;
}
