//! DllPorocCase:0x00008EE8 sub_DllPorocCase_00008EE8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_CaseView.h"
#include "DllPorocCase/sub_DllPorocCase_00008F68.h"
#include "DllPorocCase/sub_DllPorocCase_0000092C.h"
#include "DllPorocCase/sub_DllPorocCase_00000964.h"
#include "DllPorocCase/sub_DllPorocCase_0000095C.h"
static __forceinline void Set11F(Unk_DllPorocCase_Obj94 *p, bool v) { p->m_11f = v; }
extern "C" s32 sub_DllPorocCase_00008EE8(Unk_DllPorocCase_CaseView *view) {
    s32 value;
    s32 result;
    s32 value2;
    s8 value3;
    if (sub_DllPorocCase_00008F68(view->m_94) != 0) {
        value2 = 1;
    } else {
        value2 = 0;
    }
    value = sub_DllPorocCase_0000092C(view->m_d0);
    if (!(value == 0)) {
        value = 1;
    }
    if ((value2 | value) == 0 && view->m_dd == 0) {
        result = 0;
    } else {
        result = 1;
    }
    if (!(result & ~value2)) {
        value3 = 1;
    } else {
        value3 = 0;
    }
    Set11F(view->m_94, value3);
    if (!(result & ~value)) {
        sub_DllPorocCase_00000964(view->m_d0);
        return result;
    }
    sub_DllPorocCase_0000095C(view->m_d0);
    return result;
}
