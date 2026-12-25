//! DllBag:0x00012E14 sub_DllBag_00012E14
#include "types.h"
#include "DllBag/Unk_DllBag_vtable_00015C88.h"
#include "DllBag/sub_DllBag_000002F8.h"
#include "DllBag/sub_DllBag_00000300.h"
#include "DllBag/sub_DllBag_00000308.h"
#include "DllBag/sub_DllBag_00000310.h"
#include "DllBag/sub_DllBag_0000A04C.h"

extern "C" void sub_DllBag_00012E14(Unk_DllBag_vtable_00015C88 *object, s32 value) {
    Unk_DllBag_vtable_00015C88 *gw = object;  // needed for the match
    void *ptr;
    void *ptr2;
    void *ptr3;

    gw->m_14 = 1;
    sub_DllBag_000002F8(gw->m_8, 1, 0);
    if (0 != value) {
        const int &kA0 = 0xa0;  // needed for the match
        { void *rc = sub_DllBag_00000300(gw->m_8, 1); ptr = rc; }
        sub_DllBag_00000308(gw->m_8, ptr, kA0);
        sub_DllBag_00000310(gw->m_8, ptr);
        sub_DllBag_0000A04C(gw, 1);
        return;
    }
    const int &kA1 = 0xa1;  // needed for the match
    ptr2 = sub_DllBag_00000300(gw->m_8, 1);
    ptr3 = ptr2;
    sub_DllBag_00000308(gw->m_8, ptr3, kA1);
    sub_DllBag_00000310(gw->m_8, ptr3);
    sub_DllBag_0000A04C(gw, 1);
}
