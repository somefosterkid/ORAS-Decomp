//! DllPorocCase:0x0000BAB8 sub_DllPorocCase_0000BAB8
#include "types.h"
#include <new>
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010B74.h"
#include "DllPorocCase/sub_DllPorocCase_0000BAB8.h"
#include "DllPorocCase/sub_DllPorocCase_000001FC.h"
#include "DllPorocCase/sub_DllPorocCase_00000564.h"
#include "DllPorocCase/sub_DllPorocCase_0000BB14.h"

extern "C" void sub_DllPorocCase_0000BAB8(Unk_DllPorocCase_vtable_00010B74 *view) {
    if (view->m_b0 != 0) {
        sub_DllPorocCase_000001FC(view->m_b0);
    }
    if (view->m_e8 != 0) {
        operator delete(sub_DllPorocCase_00000564(view->m_e8));
        view->m_e8 = 0;
    }
    if (view->m_b0 != 0) {
        view->m_b0->Destroy();
        view->m_b0 = 0;
    }
    sub_DllPorocCase_0000BB14(view, view->m_7c);
}
