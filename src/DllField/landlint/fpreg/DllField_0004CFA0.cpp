//@flags: fpreg
//! DllField:0x0004CFA0 sub_DllField_0004CFA0
#include "types.h"
#include "DllField/FieldSmall2.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_0007F14C.h"
extern "C" u32 sub_DllField_0004CFA0(u32 self, FieldFadeArg *arg)
{
    FieldMgr100 *mgr = sub_DllField_00001048()->m_0c->m_48->Get100();
    FieldFadePair pair = arg->m_4;
    FieldFadePrm prm;
    prm.m_0 = 1; prm.m_4 = 1.0f; prm.m_8 = 1.0f; prm.m_c = -1.0f; prm.m_10f = 0.0f; prm.m_14 = 0.0f; prm.m_18u = pair.b;
    sub_DllField_0007F14C(mgr->m_b7c, pair.a, &prm);
    return 0;
}
