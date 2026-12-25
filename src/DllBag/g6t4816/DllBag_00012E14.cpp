//! DllBag:0x00012E14 sub_DllBag_00012E14
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000002F8.h"
#include "DllBag/sub_DllBag_00000300.h"
#include "DllBag/sub_DllBag_00000308.h"
#include "DllBag/sub_DllBag_00000310.h"
#include "DllBag/sub_DllBag_0000A04C.h"

extern "C" void sub_DllBag_00012E14(Unk_DllBag_vtable_00015C88 *arg0, s32 arg1) {
    Unk_DllBag_vtable_00015C88 *arg0_c = arg0;
    int arg1_c38;
    Unk_DllBag_vtable_00015C88 *arg0_c97 = arg0_c;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r0_2_c;

    arg0_c97->m_14 = 1;
    sub_DllBag_000002F8(arg0_c97->m_8, 1, 0);
    arg1_c38 = arg1;
    if (0 != arg1_c38) {
        const int &kA0 = 0xa0;
        { void *rc = sub_DllBag_00000300(arg0_c97->m_8, 1); temp_r0 = rc; }
        sub_DllBag_00000308(arg0_c97->m_8, temp_r0, kA0);
        sub_DllBag_00000310(arg0_c97->m_8, temp_r0);
        sub_DllBag_0000A04C(arg0_c97, 1);
        return;
    }
    const int &kA1 = 0xa1;
    temp_r0_2 = sub_DllBag_00000300(arg0_c97->m_8, 1);
    temp_r0_2_c = temp_r0_2;
    sub_DllBag_00000308(arg0_c97->m_8, temp_r0_2_c, kA1);
    sub_DllBag_00000310(arg0_c97->m_8, temp_r0_2_c);
    sub_DllBag_0000A04C(arg0_c97, 1);
}
