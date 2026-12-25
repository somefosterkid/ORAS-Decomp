#include "types.h"
#include "DllField/Unk_DllField_EffectWork.h"
//! DllField:0x000556C8 sub_DllField_000556C8
#include "types.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldEvActor.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_00090648.h"
extern "C" s32 sub_DllField_000556C8(void) {
    FieldMgr48 *mgr = sub_DllField_00001048()->m_0c->m_48;
    FieldEvTable *table = sub_DllField_0008C078(mgr)->m_36c0;
    sub_DllField_00090648(table, 0x1F, mgr->Get164()->m_c);
    return 0;
}
