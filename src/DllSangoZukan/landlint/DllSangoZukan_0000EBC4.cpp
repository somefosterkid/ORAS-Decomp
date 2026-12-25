//! DllSangoZukan:0x0000EBC4 sub_DllSangoZukan_0000EBC4
#include "types.h"
#include "DllSangoZukan/sub_DllSangoZukan_0000D9D8.h"
#include "DllSangoZukan/sub_DllSangoZukan_000155B0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000157CC.h"
#include "DllSangoZukan/sub_DllSangoZukan_00015AEC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030F04.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;










//! DllSangoZukan:0x0000EBC4 sub_DllSangoZukan_0000EBC4
extern "C" s32 sub_DllSangoZukan_0000EBC4(Unk_DllSangoZukan_vtable_00030F04 *self) {
    sub_DllSangoZukan_0000D9D8(self);
    sub_DllSangoZukan_00015AEC(self);
    sub_DllSangoZukan_000157CC(self);
    sub_DllSangoZukan_000155B0(self);
    self->m_seq.Change(2);
    self->CountStep();
    return 0;
}
