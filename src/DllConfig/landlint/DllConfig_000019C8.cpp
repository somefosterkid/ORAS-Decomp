//! DllConfig:0x000019C8 sub_DllConfig_000019C8
#include "types.h"
#include "DllConfig/sub_DllConfig_000019EC.h"
#include "DllConfig/Unk_DllConfig_vtable_000045E4.h"
#include "DllConfig/Unk_DllConfig_vtable_000045E4_18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllConfig_00000320(s32);



extern "C" void sub_DllConfig_000019C8(Unk_DllConfig_vtable_000045E4 *arg0) {
    Unk_DllConfig_vtable_000045E4 *arg0_c = arg0;
    sub_DllConfig_000019EC(arg0_c->m_1c, sub_DllConfig_00000320(arg0_c->m_18->m_4));
}
