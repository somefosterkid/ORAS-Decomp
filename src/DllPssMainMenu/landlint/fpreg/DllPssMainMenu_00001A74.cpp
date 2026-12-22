//@flags: fpreg
//! DllPssMainMenu:0x00001A74 sub_DllPssMainMenu_00001A74
#include "types.h"
#include "DllPssMainMenu/Unk_DllPssMainMenu_vtable_00003414.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
class Unk_main_vtable_005DCC40_Owned;
struct Unk_DllPssMainMenu_vtable_00003414_Poly;
typedef long long s64;
typedef unsigned long long u64;


#include "Vec3.h"
extern "C" s32 sub_DllPssMainMenu_00000200(Unk_DllPssMainMenu_vtable_00003414_Poly *);
extern "C" s32 sub_DllPssMainMenu_00000290(void *a, u32 b, u32 c, u32 d);
extern "C" s32 sub_DllPssMainMenu_00000360(void);
extern "C" s32 sub_DllPssMainMenu_00000368(Unk_DllPssMainMenu_vtable_00003414_Poly *);
extern "C" s32 sub_DllPssMainMenu_00000370(void *, s32, s32, Vec3 *);
extern "C" s32 sub_DllPssMainMenu_00000378(Unk_DllPssMainMenu_vtable_00003414_Poly *);
extern "C" s32 sub_DllPssMainMenu_00000380(Unk_DllPssMainMenu_vtable_00003414_Poly *);
extern "C" s32 sub_DllPssMainMenu_00000388(Unk_main_vtable_005DCC40_Owned *, s32, s32);








extern s32 data_DllPssMainMenu_00003000;

extern "C" void sub_DllPssMainMenu_00001A74(Unk_DllPssMainMenu_vtable_00003414 *arg0) {
    Vec3 sp0;
    s32 var_r6;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r0;
    u32 var_r4;

    sub_DllPssMainMenu_00000360();
    sub_DllPssMainMenu_00000368(arg0->m_78);
    sp0.x = (f32) sub_DllPssMainMenu_00000200(arg0->m_78);
    sp0.y = 0.0f;
    sp0.z = 0.0f;
    sub_DllPssMainMenu_00000370(arg0->m_5c, 0, 0x40, &sp0);
    var_r6 = 1;
    if (sub_DllPssMainMenu_00000378(arg0->m_78) != 0) {
        var_r6 = 0;
    }
    temp_r4 = sub_DllPssMainMenu_00000380(arg0->m_78);
    var_r0 = temp_r4 - sub_DllPssMainMenu_00000200(arg0->m_78);
    if (var_r0 < 0) {
        var_r0 = 0 - var_r0;
    }
    if (var_r0 > 7) {
        var_r6 = 0;
    }
    var_r4 = 0;
    do {
        temp_r1 = *(s32 *)((u8 *)&data_DllPssMainMenu_00003000 + (var_r4 * 0x1C));
        if ((temp_r1 != 4) && (temp_r1 != 0x5A)) {
            sub_DllPssMainMenu_00000388(arg0->m_10, temp_r1, var_r6);
        }
        var_r4 += 1;
    } while (var_r4 < 0x10U);
    sub_DllPssMainMenu_00000290(arg0->m_5c, 0, 0x7E, 0);
    sub_DllPssMainMenu_00000290(arg0->m_5c, 0, 0x7C, 0);
    if (sub_DllPssMainMenu_00000200(arg0->m_78) != 0xA0) {
        if (sub_DllPssMainMenu_00000200(arg0->m_78) == -0xA0) {
            sub_DllPssMainMenu_00000290(arg0->m_5c, 0, 0x7E, 1);
        }
        return;
    }
    sub_DllPssMainMenu_00000290(arg0->m_5c, 0, 0x7C, 1);
}
