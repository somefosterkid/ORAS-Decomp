//@flags: fpreg
//! DllSparringMenu:0x00003AF0 sub_DllSparringMenu_00003AF0
#include "types.h"
#include "DllSparringMenu/sub_DllSparringMenu_00000498.h"
#include "DllSparringMenu/sub_DllSparringMenu_000004A0.h"
#include "DllSparringMenu/sub_DllSparringMenu_000004A8.h"
#include "DllSparringMenu/sub_DllSparringMenu_000004B0.h"
#include "Unk_DllSparringMenu_vtable_00006ACC.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28_0.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28_4.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_18.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSparringMenu_vtable_00006ACC_28_0;
typedef long long s64;
typedef unsigned long long u64;

extern "C" s32 sub_DllSparringMenu_00000200(Unk_main_vtable_005DCC80_Target *, int, int, int);
extern "C" s32 sub_DllSparringMenu_00000338(void *);

extern "C" s32 sub_DllSparringMenu_000029C8(Unk_DllSparringMenu_vtable_00006ACC_28_0 *, int);

extern "C" void sub_DllSparringMenu_00003AF0(Unk_DllSparringMenu_vtable_00006ACC *arg0) {
    
    

    Unk_main_vtable_005DCC80_Target *temp_r4 = arg0->m_28->m_0->m_4;
    {    sub_DllSparringMenu_00000200(temp_r4, 1, 0x18E, 0);
     }{    sub_DllSparringMenu_00000200(temp_r4, 1, 0x19F, 1);
     }{ int k6 = 0;  sub_DllSparringMenu_000004A0(arg0->m_28->m_4->m_18, k6, 0);
     }s32 var_r4 = 0;
    do {
        sub_DllSparringMenu_00000498(arg0->m_28->m_4->m_18, var_r4 + 1);
        sub_DllSparringMenu_00000498(arg0->m_28->m_4->m_18, var_r4 + 8);
        var_r4 += 1;
    } while (var_r4 < 6);
    if ((arg0->field_18->m_c == 0) && (sub_DllSparringMenu_00000338(arg0->m_4) != 5)) {
        sub_DllSparringMenu_000029C8(arg0->m_28->m_0, 0xE);
        { int k8 = 0;  sub_DllSparringMenu_000004A8(arg0->m_28->m_4->m_18, k8, 0);
         }{ int k10 = 7;  sub_DllSparringMenu_000004B0(arg0->m_28->m_4->m_18, k10, 0);
         }return;
    }
    sub_DllSparringMenu_000029C8(arg0->m_28->m_0, 0);
    { int k12 = 0;  sub_DllSparringMenu_000004B0(arg0->m_28->m_4->m_18, k12, 0);
     }{ int k14 = 7;  sub_DllSparringMenu_000004A8(arg0->m_28->m_4->m_18, k14, 0);
 }
}
