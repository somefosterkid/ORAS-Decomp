// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldSmallParts.cpp
#include "types.h"
#include "DllField/upstream/FieldSmallParts.h"

extern "C" {
void f_DllField_00000330(u32 a0, u32 a1, u32 a2);
void f_DllField_00000180(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5);
void f_DllField_00000230(void* a0, void* a1, u32 a2);
void f_DllField_00000260(void* a0);
void* f_DllField_00000278(u32 a0);
void f_DllField_00000488(void* a0);
void f_DllField_00000638(void* a0, u32 a1);
void f_DllField_00000918(void* a0, void* a1, u32 a2, f32 a3);
void f_DllField_00000AC0(void* a0);
void* f_DllField_00000B30(void* a0, u32 a1);
u32 f_DllField_00000B38(void* a0, u32 a1);
void* f_DllField_00000BD0(Unk_DllField_Person_FieldSmallParts* a0);
u8* f_DllField_00000BE0(void* a0);
void* f_DllField_00000BE8(void* a0);
u16 f_DllField_00000BF8(u32 a0);
void f_DllField_00000D10(void* a0, Unk_DllField_Vec_FieldSmallParts* a1);
void f_DllField_00000F30(void* a0);
void f_DllField_00000F68(void* a0, u32 a1);
Unk_DllField_Game_FieldSmallParts* f_DllField_00001048();
u32 f_DllField_00001088(void* a0, u32 a1);
void f_DllField_00001280(void* a0, u32 a1);
u8* f_DllField_00001300(void* a0, u32 a1);
void f_DllField_000017D0(void* a0);
void f_DllField_000017E0(void* a0);
void f_DllField_00001910(void* a0);
void f_DllField_000019D8(void* a0, s32 a1, u32 a2, u32 a3);
void f_DllField_00001D20(u32 a0, void* a1);
void f_DllField_00001D48(void* a0, u32 a1);
void f_DllField_00001E98(void* a0, f32 a1);
void f_DllField_000022A8(void* a0, u32 a1);
void f_DllField_00002940(void* a0);
void f_DllField_00002958(void* a0, u32 a1);
void f_DllField_00002AB0(void* a0, u32 a1, u32 a2, u32 a3, u32 a4);
u32 f_DllField_00003220(void* a0, void* a1);
void f_DllField_000032A8(void* a0, u32 a1);
bool f_DllField_00003308(void* a0);
void f_DllField_00003470(void* a0, u32 a1, u32 a2);
u32 f_DllField_000034C0(void* a0, u32 a1);
u32 f_DllField_00003700(void* a0);
u32 f_DllField_00003708(void* a0, u32 a1);
bool f_DllField_00003798(void* a0);
void f_DllField_000037B0(void* a0, bool a1);
void f_DllField_00003830(void* a0, u32 a1, u32 a2);
u32* f_DllField_00003850(void* a0, void* a1);
u32* f_DllField_00003868(void* a0, void* a1);
void f_DllField_00003870(void* a0, u32 a1);
u32 f_DllField_00003908(void* a0);
void f_DllField_00003B18(void* a0);
void f_DllField_000040E0(void* a0);
void f_DllField_000040E8(void* a0);
bool f_DllField_000047A0(void* a0);
void f_DllField_00004FB8(void* a0);
void f_DllField_00004FC0(void* a0);
void f_DllField_000057F0(void* a0);
bool f_DllField_00005AB0(void* a0);
void f_DllField_0001E38C(void* a0, u32 a1, s32 a2);
void f_DllField_0006B65C(void* a0);
void f_DllField_0006C998(void* a0);
u32 f_DllField_00070FB4(void* a0);
void f_DllField_00071008(void* a0, u32 a1);
void f_DllField_0007120C(void* a0, u32 a1);
void f_DllField_0007444C(void* a0, u32 a1);
void f_DllField_00074630(void* a0, u32 a1, u32 a2, u32 a3);
void f_DllField_0007E630(void* a0);
void* f_DllField_0007E840(void* a0);
void f_DllField_00086780(void* a0, void* a1, u32 a2);
void f_DllField_00089264(void* a0);
void f_DllField_000893AC(void* a0);
void f_DllField_00089840(void* a0, u32 a1);
void* f_DllField_0008C078(void* a0);
u32 f_DllField_00090648(void* a0, u32 a1, Unk_DllField_Person_FieldSmallParts* a2);
void f_DllField_000915C8(void* a0);
void f_DllField_00091CE4(void* a0, u32 a1);
void f_DllField_0009203C(void* a0, s32 a1, u32 a2);
}
//! DllField:0x00087218 f_DllField_00087218
extern "C" void f_DllField_00087218(Unk_At87218* a0, u32 value) {
    a0->unk_E4 = value;
    if (value != 0) {
        a0->unk_BC = a0->unk_B0;
        f_DllField_00089264(a0);
    }
}
