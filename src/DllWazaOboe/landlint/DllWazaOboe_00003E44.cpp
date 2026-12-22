//! DllWazaOboe:0x00003E44 sub_DllWazaOboe_00003E44
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A08.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllWazaOboe_vtable_00007A08_Poly;
typedef long long s64;
typedef unsigned long long u64;


#include "proto/sub_DllWazaOboe_000001D8.h"
extern "C" s32 sub_DllWazaOboe_00000230(Unk_DllWazaOboe_vtable_00007A08_Poly *);
extern "C" s32 sub_DllWazaOboe_00003E70(u8 *);



extern "C" void sub_DllWazaOboe_00003E44(Unk_DllWazaOboe_vtable_00007A08 *arg0) {
    sub_DllWazaOboe_000001D8(arg0->m_24);
    sub_DllWazaOboe_000001D8(arg0->m_28);
    sub_DllWazaOboe_00000230(arg0->m_7c);
    sub_DllWazaOboe_00003E70((u8 *)arg0);
}
