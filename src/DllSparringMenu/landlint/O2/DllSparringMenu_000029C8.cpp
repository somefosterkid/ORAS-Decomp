//@flags: O2
//! DllSparringMenu:0x000029C8 sub_DllSparringMenu_000029C8
#include "types.h"
#include "DllSparringMenu/Unk_DllSparringMenu_struct_000029C8.h"
#include "glob/Unk_data_DllSparringMenu_000062D0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
struct Unk_DllSparringMenu_struct_000029C8_4;
typedef long long s64;
typedef unsigned long long u64;


extern "C" s32 sub_DllSparringMenu_00000190(Unk_DllSparringMenu_struct_000029C8_4 *, int, s32, int);
extern "C" s32 sub_DllSparringMenu_00000198(Unk_DllSparringMenu_struct_000029C8_4 *, int, s32, int, int);


extern Unk_data_DllSparringMenu_000062D0 data_DllSparringMenu_000062D0[];

extern "C" void sub_DllSparringMenu_000029C8(Unk_DllSparringMenu_struct_000029C8 *arg0, s32 arg1) {
    s32 temp_r5_2;
    s32 temp_r6;
    s32 temp_r6_c;
    Unk_data_DllSparringMenu_000062D0 *temp_r5;

    temp_r5 = &data_DllSparringMenu_000062D0[arg1];
    temp_r6 = temp_r5->m_0;
    temp_r6_c = temp_r6;
    sub_DllSparringMenu_00000190(arg0->m_4, 1, temp_r6_c, 0);
    sub_DllSparringMenu_00000198(arg0->m_4, 1, temp_r6_c, 1, 1);
    temp_r5_2 = temp_r5->m_4;
    { int k1 = 1; int k2 = 0; sub_DllSparringMenu_00000190(arg0->m_4, k1, temp_r5_2, k2);
     }{ int k0 = 1; sub_DllSparringMenu_00000198(arg0->m_4, k0, temp_r5_2, 1, 1);
 }
}
