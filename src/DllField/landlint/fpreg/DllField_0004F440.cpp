//@flags: fpreg
//! DllField:0x0004F440 sub_DllField_0004F440 //@flags: O2
#include "types.h"
#include "DllField/FieldSmall2.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptCalls.h"
extern "C" void sub_DllField_0007F14C(void *obj, u32 id, FieldFadePrm *prm);
static inline void Set3(FieldFadePrm &p, f32 x, f32 y, f32 z)
{
    p.m_4 = x; p.m_8 = y; p.m_c = z;
}
extern "C" u32 sub_DllField_0004F440(u32 self, FieldFadeArg *arg)
{
    FieldMgr100 *mgr = sub_DllField_00001048()->m_0c->m_48->Get100();
    FieldFadePair pair = arg->m_4;
    FieldFadePrm prm;
    prm.m_0 = 1;
    Set3(prm, -1.0f, 1.0f, 1.0f);
    prm.m_10 = pair.b;
    prm.m_14 = 0.0f;
    prm.m_18 = 0.0f;
    sub_DllField_0007F14C(mgr->m_b7c, pair.a, &prm);
    return 0;
}
