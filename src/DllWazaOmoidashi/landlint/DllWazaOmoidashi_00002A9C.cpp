//! DllWazaOmoidashi:0x00002A9C sub_DllWazaOmoidashi_00002A9C
#include "types.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000390.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000448.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000518.h"
#include "DllWazaOmoidashi/sub_DllWazaOmoidashi_00000538.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"
#include "DllWazaOmoidashi/Unk_DllWazaOmoidashi_struct_00002A70.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;
typedef double f64;


extern "C" s32 sub_DllWazaOmoidashi_00000270(s32);

extern "C" s32 sub_DllWazaOmoidashi_00000398(u8 *, int, int, int);

extern "C" s32 sub_DllWazaOmoidashi_00000508(s32 v);
extern "C" u32 sub_DllWazaOmoidashi_00000510(s32);

extern "C" u32 sub_DllWazaOmoidashi_00000520(s32, int);
extern "C" s32 sub_DllWazaOmoidashi_00000528(s32);
extern "C" s32 sub_DllWazaOmoidashi_00000530(s32, int);












extern "C" void sub_DllWazaOmoidashi_00002A9C(Unk_DllWazaOmoidashi_struct_00002A70 *arg0, s32 arg1) {
    u32 temp_r6;
    u32 temp_r6_2;
    u32 temp_r6_2_c;
  s32 arg1_l = arg1;

    sub_DllWazaOmoidashi_00000390((*(s32 *)&arg0->m_5c), 0, 0x220, 1, sub_DllWazaOmoidashi_00000508(arg1_l));
    sub_DllWazaOmoidashi_00000398(((u8 *)arg0), 0, 0x21E, 0x16);
    if ((arg1_l == 0) || (sub_DllWazaOmoidashi_00000510(arg1_l) <= 1U)) {
        sub_DllWazaOmoidashi_00000398(((u8 *)arg0), 0, 0x21C, 0x18);
    } else {
        temp_r6 = sub_DllWazaOmoidashi_00000510(arg1_l);
        sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270((*(s32 *)&arg0->m_5c)), 0, temp_r6, 3, 1, 1);
        sub_DllWazaOmoidashi_00000398(((u8 *)arg0), 0, 0x21C, 0x17);
    }
    sub_DllWazaOmoidashi_00000398(((u8 *)arg0), 0, 0x21A, 0x19);
    if ((arg1_l == 0) || (sub_DllWazaOmoidashi_00000520(arg1_l, 4) == 0) || (sub_DllWazaOmoidashi_00000528(arg1_l) != 0)) {
        sub_DllWazaOmoidashi_00000398(((u8 *)arg0), 0, 0x218, 0x1B);
    } else {
        temp_r6_2 = sub_DllWazaOmoidashi_00000520(arg1_l, 4);
        temp_r6_2_c = temp_r6_2;
        sub_DllWazaOmoidashi_00000518(sub_DllWazaOmoidashi_00000270((*(s32 *)&arg0->m_5c)), 0, temp_r6_2_c, 3, 1, 1);
        sub_DllWazaOmoidashi_00000398(((u8 *)arg0), 0, 0x218, 0x1A);
    }
    sub_DllWazaOmoidashi_00000538(arg0->m_a8, arg1_l, sub_DllWazaOmoidashi_00000530((*(s32 *)&arg0->m_5c), 1));
    sub_DllWazaOmoidashi_00000448(((u8 *)arg0), 0, 0x222, sub_DllWazaOmoidashi_00000530((*(s32 *)&arg0->m_5c), 1));
}
