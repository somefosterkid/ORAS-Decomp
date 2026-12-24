//@flags: O2
//! DllUSSecretBase:0x000106BC sub_DllUSSecretBase_000106BC
#include "types.h"
#include "DllUSSecretBase/Unk_SBSpin.h"
extern "C" void sub_DllUSSecretBase_00007B34(Unk_SBSpinRect *out, const u16 *p);
extern "C" s32 sub_DllUSSecretBase_00006FE4(Unk_SBSpinSelf *a, s32 b, s32 c);
static __forceinline void Get(Unk_SBSpinRect *o, const u16 &p) { sub_DllUSSecretBase_00007B34(o, &p); }
extern "C" s32 sub_DllUSSecretBase_000106BC(Unk_SBSpinSelf *self, s32 a, s32 b) {
    Unk_SBSpinRect r;
    Get(&r, self->m_3a);
    if (r.m_0 + 1 != a) {
        return 0;
    }
    return sub_DllUSSecretBase_00006FE4(self, a, b);
}
