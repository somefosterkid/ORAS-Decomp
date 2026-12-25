//! DllPorocCase:0x00007ECC sub_DllPorocCase_00007ECC
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/sub_DllPorocCase_00000784.h"
#include "DllPorocCase/sub_DllPorocCase_00000924.h"
#include "DllPorocCase/sub_DllPorocCase_000008F4.h"
#include "DllPorocCase/sub_DllPorocCase_0000021C.h"
#include "DllPorocCase/sub_DllPorocCase_00000224.h"
static __forceinline void Stop(Unk_DllPorocCase_vtable_00010B74 *a) {
    if (a->m_5c != 0) {
        sub_DllPorocCase_00000784(a->m_5c, 0, 3, 1, 1);
        sub_DllPorocCase_00000924(a->m_5c, 0, 3, 0.0f);
        sub_DllPorocCase_000008F4(a);
    }
}
extern "C" void sub_DllPorocCase_00007ECC(Unk_DllPorocCase_vtable_00010B74 *view) {
    view->m_72a = 0;
    view->m_11e = -1;
    Stop(view);
    if (sub_DllPorocCase_0000021C(view) != 0) {
        sub_DllPorocCase_00000224(view, 0, 0xD, 0x10);
    }
    view->m_e0 = 0;
    view->m_741 = 1;
    view->m_e4 = 0;
}
