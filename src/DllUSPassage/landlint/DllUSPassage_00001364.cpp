//! DllUSPassage:0x00001364 sub_DllUSPassage_00001364
#include "types.h"
#include "DllUSPassage/Unk_DllUSPassage_vtable_000034A0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllUSPassage_00000264(void *, int, int);
extern "C" s32 sub_DllUSPassage_0000026C(void *, s32, s32, s32);


extern "C" s32 sub_DllUSPassage_00001364(Unk_DllUSPassage_vtable_000034A0 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    switch (arg0->m_14) {
    case 0:
        sub_DllUSPassage_00000264(arg0->m_18, 0x112, 0);
        arg0->m_14++;
        break;
    case 1:
        if (sub_DllUSPassage_0000026C(arg0->m_18, arg1, arg2, arg3) != 0) {
            arg0->m_14++;
        }
        break;
    case 2:
        arg0->m_14 = 3;
        break;
    case 3:
        return 1;
    }
    return 0;
}
