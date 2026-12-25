//@flags: fpreg
//! DllWazaOboe:0x00003A98 _ZN31Unk_DllWazaOboe_vtable_00007A64C1EPvS0_S0_S0_S0_S0_b
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A64.h"

extern const Unk_main_Entry5 data_DllWazaOboe_0000755C[];
extern const Unk_main_Entry5 data_DllWazaOboe_00007574[];
void sub_0033D510(Unk_main_vtable_005DCC80 *view, void *layout, void *a3, void *a4, const Unk_main_Entry5 *entries, s32 entryNum);
Unk_main_vtable_005DCC80_Target *sub_004C4D44(Unk_main_vtable_005DCC80 *view);
void sub_003619F0(Unk_main_vtable_005DCC80_Target *target, void *a5, void *a6);
void sub_00362B48(Unk_main_vtable_005DCC80_Target *target, u32 a2, u32 a3, u32 a4);
void sub_0033BA20(Unk_main_vtable_005DCC80 *view, Unk_main_vtable_005DCC80_Buttons *listener);

Unk_DllWazaOboe_vtable_00007A64::Unk_DllWazaOboe_vtable_00007A64(void *layout, void *res, void *a3, void *a4, void *a5,
                                                                 void *a6, bool battle)
    : Unk_main_vtable_005DCC80(layout, res)
{
    if (battle) {
        sub_0033D510(this, layout, a3, a4, data_DllWazaOboe_00007574, 3);
        sub_003619F0(sub_004C4D44(this), a5, a6);
        sub_00362B48(sub_004C4D44(this), 0, 0xb0, 0x57);
    } else {
        sub_0033D510(this, layout, a3, a4, data_DllWazaOboe_0000755C, 3);
        sub_003619F0(sub_004C4D44(this), a5, a6);
        sub_00362B48(sub_004C4D44(this), 0, 0xb0, 0x56);
    }
    sub_0033BA20(this, this);
}
