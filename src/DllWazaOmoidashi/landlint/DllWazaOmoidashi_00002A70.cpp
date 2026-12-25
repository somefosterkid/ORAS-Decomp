//! DllWazaOmoidashi:0x00002A70 sub_DllWazaOmoidashi_00002A70
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00002A9C.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000358.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;





extern "C" void sub_DllWazaOmoidashi_00002A70(Unk_DllWazaOmoidashi_struct_00002A70 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    if (arg3 == -1) {
        return;
    }
    sub_DllWazaOmoidashi_00002A9C(arg0, sub_DllWazaOmoidashi_00000358(arg0->m_88, arg4));
}
