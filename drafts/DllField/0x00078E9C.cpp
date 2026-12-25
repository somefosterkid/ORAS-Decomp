//! DllField:0x00078E9C sub_DllField_00078E9C
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"
extern "C" const Unk_Record2C *sub_DllField_00000BE0(int);
extern "C" u16 sub_DllField_00000C30(int);
extern "C" void sub_DllField_00002680(Unk_main_00404254 *, u16, int, const Unk_Record2C *);
extern "C" void sub_DllField_00004088(int, const Unk_Record2C *);

extern "C" void sub_DllField_00078E9C(u8 *param_1)
{
    const Unk_Record2C *rec = sub_DllField_00000BE0(*(int *)(param_1 + 0xc));
    int *piVar4 = (int *)(param_1 + 0x6a8);
    sub_DllField_00004088(*piVar4, rec);
    int iVar5 = *piVar4;
    *(u16 *)(iVar5 + 6) = sub_DllField_00000C30(*(int *)(param_1 + 0xc));
    { u8 *p = (u8 *)*piVar4; *(u16 *)(p + 8) = *(u8 *)(param_1 + 0x24); }
    *(u16 *)(*piVar4 + 4) = *(u16 *)(*(int *)(param_1 + 0x34) + 0xf0);
    iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0x34) + 0x60) + 0x1c);
    u16 v = sub_DllField_00000C30(*(int *)(param_1 + 0xc));
    Unk_main_00404254 st;
    sub_DllField_00002680(&st, *(u16 *)(*(int *)(param_1 + 0x34) + 0xf0), v, rec);
    *(Unk_main_00404254 *)(iVar5 + 0x40) = st;
}
