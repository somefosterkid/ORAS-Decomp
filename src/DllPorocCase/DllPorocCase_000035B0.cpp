//! DllPorocCase:0x000035B0 sub_DllPorocCase_000035B0
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_CaseView.h"
#include "DllPorocCase/sub_DllPorocCase_0000062C.h"
#include "DllPorocCase/sub_DllPorocCase_00009208.h"
#include "DllPorocCase/sub_DllPorocCase_00000634.h"
#include "DllPorocCase/sub_DllPorocCase_0000063C.h"
#include "DllPorocCase/sub_DllPorocCase_00000644.h"
#include "DllPorocCase/sub_DllPorocCase_0000064C.h"
#include "DllPorocCase/sub_DllPorocCase_00000654.h"
#include "DllPorocCase/sub_DllPorocCase_000004DC.h"
#include "DllPorocCase/sub_DllPorocCase_00000594.h"
#include "DllPorocCase/sub_DllPorocCase_00000224.h"
static __forceinline void Call62C(Unk_DllPorocCase_Obj94 *const &o, const s32 &n) { sub_DllPorocCase_0000062C(o, n); }
static __forceinline void Call9208(void *o, const s32 &n) { sub_DllPorocCase_00009208(o, n); }
extern "C" void sub_DllPorocCase_000035B0(Unk_DllPorocCase_CaseView *view) {
    Unk_DllPorocCase_Obj94 *list;
    { Unk_DllPorocCase_Obj94 *rc = view->m_94; list = rc; }
    Call62C(list, 1);
    void *follower = list->m_bc;
    if (follower != 0) {
        Call9208(follower, 1);
    }
    const s32 &k = 1;  // needed for the match
    sub_DllPorocCase_00000634(view->m_d0, 0, k);
    sub_DllPorocCase_00000634(view->m_d0, 2, k);
    const s32 &z = 0;  // needed for the match
    sub_DllPorocCase_0000063C(view->m_c4, z);
    sub_DllPorocCase_00000634(view->m_d0, 1, z);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, 0x2DF, 1);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, 0x2E8, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, 0x350, 0);
    sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, 0x34E, 0);
    sub_DllPorocCase_00000644(view->m_d0, 1);
    sub_DllPorocCase_0000064C(view->m_d0);
    sub_DllPorocCase_00000654(view->m_d0);
    if (view->m_e8 > 0) {
        sub_DllPorocCase_00000594(sub_DllPorocCase_000004DC(view), 0, 0x39A, 1);
    }
    sub_DllPorocCase_00000224(view, 0, 0x2E1, 0xE);
}
