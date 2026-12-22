//@flags: fpreg
//! DllKawaigariArrange:0x00004678 sub_DllKawaigariArrange_00004678
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_struct_00000648_34_C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllKawaigariArrange_struct_00000648_34_C_4;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllKawaigariArrange_000004B8(Unk_DllKawaigariArrange_struct_00000648_34_C_4 *, int, s32);

extern s32 data_DllKawaigariArrange_0000836C[];

extern "C" s32 sub_DllKawaigariArrange_00004678(Unk_DllKawaigariArrange_struct_00000648 *arg0, s32 arg1) {
    Unk_DllKawaigariArrange_struct_00000648_34 *p = arg0->m_34;
    s32 hit = sub_DllKawaigariArrange_000004B8(p->m_c->m_4, 0, arg1);
    if (hit != 0) {
        u8 wait = p->m_24;
        if (wait != 0) {
            p->m_24 = (u8) (wait - 1);
        } else {
            u16 level = p->m_26;
            if ((u32) level < 3U) {
                u8 n = (p->m_25 + 1);
                p->m_25 = n;
                if (n == 4) {
                    p->m_26 = (u16) (level + 1);
                    p->m_25 = 0U;
                }
            }
            p->m_24 = (u8) data_DllKawaigariArrange_0000836C[p->m_26];
            return 1;
        }
    } else {
        Unk_DllKawaigariArrange_struct_00000648_34 *q = arg0->m_34;
        q->m_24 = 0;
        q->m_25 = 0;
        q->m_26 = 0;
    }
    return 0;
}
