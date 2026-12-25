//! DllSparringMenu:0x000037B8 sub_DllSparringMenu_000037B8
#include "types.h"
#include "Unk_DllSparringMenu_vtable_00006ACC.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28.h"
#include "Unk_DllSparringMenu_vtable_00006ACC_28_0.h"
//m2c-draft: tools/g6/m2c_draft.py, m2c's draft as it compiled; tidy later
typedef long long s64;
typedef unsigned long long u64;


#include "Vec3.h"
extern "C" s32 sub_DllSparringMenu_00000358(Unk_main_vtable_005DCC80_Target *, s32, s32, Vec3 *);

extern "C" void sub_DllSparringMenu_000037B8(Unk_DllSparringMenu_vtable_00006ACC *arg0, s32 arg1) {
    Vec3 sp0;
    Unk_main_vtable_005DCC80_Target *temp_r4;

    temp_r4 = arg0->m_28->m_0->m_4;
    if (arg1 != 0) {
        sp0.x = 0.0f;
        sp0.y = 5.0f;
        sp0.z = 0.0f;
        sub_DllSparringMenu_00000358(temp_r4, 4, 0xFD, &sp0);
        sp0.x = 0.0f;
        sp0.y = -60.0f;
        sp0.z = 0.0f;
        sub_DllSparringMenu_00000358(temp_r4, 4, 0x100, &sp0);
        return;
    }
    sp0.x = 0.0f;
    sp0.y = 75.0f;
    sp0.z = 0.0f;
    sub_DllSparringMenu_00000358(temp_r4, 4, 0xFD, &sp0);
    sp0.x = 0.0f;
    sp0.y = 85.0f;
    sp0.z = 0.0f;
    sub_DllSparringMenu_00000358(temp_r4, 4, 0x100, &sp0);
}
