//! DllPorocCase:0x0000B9AC sub_DllPorocCase_0000B9AC
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/sub_DllPorocCase_0000062C.h"
#include "DllPorocCase/sub_DllPorocCase_00009208.h"
#include "DllPorocCase/sub_DllPorocCase_000004DC.h"
#include "DllPorocCase/sub_DllPorocCase_00000594.h"
#include "DllPorocCase/sub_DllPorocCase_0000BAB8.h"
#include "DllPorocCase/sub_DllPorocCase_00000634.h"
#include "DllPorocCase/sub_DllPorocCase_00000654.h"
static inline void TwinHeld(Unk_DllPorocCase_vtable_00010B74_List *list, int kHeld) {
    sub_DllPorocCase_0000062C(list, kHeld);
    void *follower = list->m_bc;
    if (follower != 0) {
        sub_DllPorocCase_00009208(follower, kHeld);
    }
}
extern "C" void sub_DllPorocCase_0000B9AC(Unk_DllPorocCase_vtable_00010B74 *view, s32 index) {
    s32 value = index;  // needed for the match
    Unk_DllPorocCase_vtable_00010B74 *view2 = view;  // needed for the match
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view2), 0, 9, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view2), 0, 6, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view2), 0, 0x10, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view2), 0, 0xE6, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view2), 0, 0x12C, 0);
    Unk_DllPorocCase_vtable_00010B74_List *list = view2->m_b0;
    if (list != 0) {
        TwinHeld(list, 1);
    }
    view2->m_dc = value;
    if (value >= 0) {
        view2->m_e0 = value;
    }
    sub_DllPorocCase_0000BAB8(view2);
    sub_DllPorocCase_00000634(view2->m_118, 0, 1);
    sub_DllPorocCase_00000634(view2->m_118, 1, 0);
    sub_DllPorocCase_00000634(view2->m_118, 2, 1);
    sub_DllPorocCase_00000634(view2->m_118, 3, 1);
    sub_DllPorocCase_00000654(view2->m_118);
}
