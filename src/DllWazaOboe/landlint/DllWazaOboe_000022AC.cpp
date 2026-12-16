//! DllWazaOboe:0x000022AC sub_DllWazaOboe_000022AC
#include "types.h"
#include "DllWazaOboe/Unk_sub_DllWazaOboe_000022AC_Arg0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllWazaOboe_000001D8(...);
extern "C" s32 sub_DllWazaOboe_000004E8(...);


extern "C" void sub_DllWazaOboe_000022AC(Unk_sub_DllWazaOboe_000022AC_Arg0 *arg0) {
    sub_DllWazaOboe_000001D8(arg0->m_24);
    sub_DllWazaOboe_000004E8(&arg0->m_48);
}
