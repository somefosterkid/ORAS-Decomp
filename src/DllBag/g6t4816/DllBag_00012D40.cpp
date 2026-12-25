//! DllBag:0x00012D40 sub_DllBag_00012D40
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000002F8.h"
#include "DllBag/sub_DllBag_000005E0.h"
#include "DllBag/sub_DllBag_000001D0.h"
#include "DllBag/sub_DllBag_00000300.h"
#include "DllBag/sub_DllBag_00000308.h"
#include "DllBag/sub_DllBag_00000310.h"
#include "DllBag/sub_DllBag_0000A04C.h"

extern "C" void sub_DllBag_00012D40(Unk_DllBag_vtable_00015C88 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    void *temp_r0;
    void *temp_r0_c;
    void *temp_r0_2;
    void *temp_r0_2_c;

    { u8 *g_14 = &arg0->m_14; (*g_14) = 1;
    sub_DllBag_000002F8(arg0->m_8, 1, 0);
    if (arg1 != 0) {
        sub_DllBag_000005E0(arg0->m_8, 0, arg2);
        sub_DllBag_000001D0(arg0->m_8, 1, arg3, 1);
        const int &k31 = 0x31;
        temp_r0 = sub_DllBag_00000300(arg0->m_8, 1);
        temp_r0_c = temp_r0;
        sub_DllBag_00000308(arg0->m_8, temp_r0_c, k31);
        sub_DllBag_00000310(arg0->m_8, temp_r0_c);
        sub_DllBag_0000A04C(arg0, 1);
        return;
    }
    const int &k2F = 0x2f;
    temp_r0_2 = sub_DllBag_00000300(arg0->m_8, 1);
    temp_r0_2_c = temp_r0_2;
    sub_DllBag_00000308(arg0->m_8, temp_r0_2_c, k2F);
    sub_DllBag_00000310(arg0->m_8, temp_r0_2_c);
    sub_DllBag_0000A04C(arg0, 1); }
}
