//! DllSangoZukan:0x0000D278 sub_DllSangoZukan_0000D278
#include "types.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030EB8.h"
extern "C" s32 sub_DllSangoZukan_000004E0(...);
extern "C" s32 sub_DllSangoZukan_000004E8(...);
extern "C" s32 sub_DllSangoZukan_000004F0(...);
extern "C" s32 sub_DllSangoZukan_00000500(...);




extern "C" void sub_DllSangoZukan_0000D278(Unk_DllSangoZukan_vtable_00030EB8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r6_2;
    s32 temp_r7;

    if (arg0->m_5c != 0) {
        temp_r6 = sub_DllSangoZukan_000004E0(((s32)arg0->m_18));
        temp_r7 = sub_DllSangoZukan_000004F0(temp_r6, sub_DllSangoZukan_000004E8(((s32)arg0->m_18), 0));
        temp_r5 = sub_DllSangoZukan_000004F0(temp_r6, sub_DllSangoZukan_000004E8(((s32)arg0->m_18), 2));
        temp_r6_2 = sub_DllSangoZukan_000004F0(temp_r6, sub_DllSangoZukan_000004E8(((s32)arg0->m_18), 1));
        temp_r0 = ((s32)arg0->m_34);
        if (temp_r0 != 0) {
            sub_DllSangoZukan_00000500(temp_r0, ((s32)arg0->m_18), 0, temp_r7, temp_r5);
        }
        temp_r0_2 = ((s32)arg0->m_38);
        if (temp_r0_2 != 0) {
            sub_DllSangoZukan_00000500(temp_r0_2, ((s32)arg0->m_18), 0, temp_r7, temp_r5);
        }
        temp_r0_3 = ((s32)arg0->m_3c);
        if (temp_r0_3 != 0) {
            sub_DllSangoZukan_00000500(temp_r0_3, ((s32)arg0->m_18), 0, temp_r7, temp_r5);
        }
        temp_r0_4 = ((s32)arg0->m_44);
        if (temp_r0_4 != 0) {
            sub_DllSangoZukan_00000500(temp_r0_4, ((s32)arg0->m_18), 1, temp_r6_2, 0);
        }
    }
}
