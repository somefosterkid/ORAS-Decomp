//! DllWazaOboe:0x00000C50 sub_DllWazaOboe_00000C50
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_0000797C.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllWazaOboe_vtable_0000797C_Poly;
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllWazaOboe_000001D8.h"
extern "C" s32 sub_DllWazaOboe_00000230(Unk_DllWazaOboe_vtable_0000797C_Poly *);
extern "C" s32 sub_DllWazaOboe_00000C7C(u8 *);



extern "C" void sub_DllWazaOboe_00000C50(Unk_DllWazaOboe_vtable_0000797C *arg0) {
    sub_DllWazaOboe_000001D8(arg0->m_24);
    sub_DllWazaOboe_000001D8(arg0->m_28);
    sub_DllWazaOboe_00000230(arg0->m_78);
    sub_DllWazaOboe_00000C7C((u8 *)arg0);
}
