//! DllField:0x0005CB1C sub_DllField_0005CB1C
#include "types.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_0008786C.h"

extern "C" s32 sub_DllField_0005CB1C(void) {
    FieldMgr48 *mgr = sub_DllField_00001048()->m_0c->m_48;
    FieldEvTable *table = sub_DllField_0008C078(mgr)->m_36c0;
    if (sub_DllField_0008786C(table, 0x21, mgr->Get164()->m_c) == 0) {
        return 1;
    }
    return 0;
}
