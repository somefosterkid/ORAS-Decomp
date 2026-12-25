//! DllPorocCase:0x00008EE8 sub_DllPorocCase_00008EE8
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_CaseView.h"
#include "DllPorocCase/sub_DllPorocCase_00008F68.h"
#include "DllPorocCase/sub_DllPorocCase_0000092C.h"
#include "DllPorocCase/sub_DllPorocCase_00000964.h"
#include "DllPorocCase/sub_DllPorocCase_0000095C.h"
static __forceinline void Set11F(Unk_DllPorocCase_Obj94 *p, bool v) { p->m_11f = v; }
extern "C" s32 sub_DllPorocCase_00008EE8(Unk_DllPorocCase_CaseView *view) {
    s32 var_r0;
    s32 var_r5;
    s32 var_r6;
    {
        s8 var_r2;
        if (sub_DllPorocCase_00008F68(view->m_94) != 0) {
            var_r6 = 1;
        } else {
            var_r6 = 0;
        }
        var_r0 = sub_DllPorocCase_0000092C(view->m_d0);
        if (!(var_r0 == 0)) {
            var_r0 = 1;
        }
        if ((var_r6 | var_r0) == 0 && view->m_dd == 0) {
            var_r5 = 0;
        } else {
            var_r5 = 1;
        }
        if (!(var_r5 & ~var_r6)) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        Set11F(view->m_94, var_r2);
    }
    void *cursor = view->m_d0;
    if (!(var_r5 & ~var_r0)) {
        sub_DllPorocCase_00000964(cursor);
        return var_r5;
    }
    sub_DllPorocCase_0000095C(cursor);
    return var_r5;
}
