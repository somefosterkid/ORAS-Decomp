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

extern "C" void sub_DllBag_00012D40(Unk_DllBag_vtable_00015C88 *gw, s32 value, s32 value2, s32 value3) {
    void *ptr;
    void *ptr2;
    void *ptr3;
    void *ptr4;

    { u8 *ptr5 = &gw->m_14; (*ptr5) = 1;  // needed for the match
    sub_DllBag_000002F8(gw->m_8, 1, 0);
    if (value != 0) {
        sub_DllBag_000005E0(gw->m_8, 0, value2);
        sub_DllBag_000001D0(gw->m_8, 1, value3, 1);
        const int &k31 = 0x31;  // needed for the match
        ptr = sub_DllBag_00000300(gw->m_8, 1);
        ptr2 = ptr;
        sub_DllBag_00000308(gw->m_8, ptr2, k31);
        sub_DllBag_00000310(gw->m_8, ptr2);
        sub_DllBag_0000A04C(gw, 1);
        return;
    }
    const int &k2F = 0x2f;  // needed for the match
    ptr3 = sub_DllBag_00000300(gw->m_8, 1);
    ptr4 = ptr3;
    sub_DllBag_00000308(gw->m_8, ptr4, k2F);
    sub_DllBag_00000310(gw->m_8, ptr4);
    sub_DllBag_0000A04C(gw, 1); }
}
