//! DllField:0x000318EC sub_DllField_000318EC
#include "types.h"
#include "DllField/Unk_sub_DllField_000318EC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 _ZnajP17Unk_DllField_Heap(...);
extern "C" s32 sub_DllField_000001F8(...);
extern "C" s32 sub_DllField_00000278(...);
extern "C" s32 sub_DllField_00000280(...);




extern "C" void sub_DllField_000318EC(Unk_sub_DllField_000318EC_Arg0 *arg0) {
    s32 var_r0;
    s32 var_r0_2;

    arg0->m_24 = sub_DllField_00000278(8);
    arg0->m_28 = sub_DllField_00000278(9);
    var_r0 = sub_DllField_000001F8(0xC, arg0->m_24);
    if (var_r0 != 0) {
        var_r0 = sub_DllField_00000280(var_r0, arg0->m_24);
    }
    arg0->m_2c = var_r0;
    var_r0_2 = sub_DllField_000001F8(0xC, arg0->m_24);
    if (var_r0_2 != 0) {
        var_r0_2 = sub_DllField_00000280(var_r0_2, arg0->m_28);
    }
    arg0->m_30 = var_r0_2;
    arg0->m_34 = _ZnajP17Unk_DllField_Heap(0xA4, arg0->m_24);
}
