//@flags: fpreg
//! DllField:0x0004F8EC sub_DllField_0004CFA0
#include "types.h"
#include "DllField/FieldSmall2.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldScriptCalls.h"
#include "DllField/sub_DllField_0007F14C.h"
// fills the whole fade record
static inline void Set7(FieldFadePrm &p, u32 k, f32 x, f32 y, f32 z, f32 w, u32 v, f32 q) { p.m_0 = k; p.m_4 = x; p.m_8 = y; p.m_c = z; p.m_10f = w; p.m_14u = v; p.m_18 = q; }
extern "C" u32 sub_DllField_0004CFA0(u32 self, FieldFadeArg *arg)
{
    FieldMgr100 *mgr = sub_DllField_00001048()->m_0c->m_48->Get100();
    FieldFadePair pair = arg->m_4;
    FieldFadePrm prm;
    Set7(prm, 1, 1.0f, -1.0f, 1.0f, 0.0f, pair.b, 0.0f);
    sub_DllField_0007F14C(mgr->m_b7c, pair.a, &prm);
    return 0;
}
