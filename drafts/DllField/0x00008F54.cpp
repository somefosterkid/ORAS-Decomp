//! DllField:0x00008F54 sub_DllField_00008F54
#include "types.h"
#include "Unk_Rec16_0016BE00.h"
#include "Unk_main_vtable_005D66D0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000328(...);
extern "C" Unk_Rec16_0016BE00 sub_DllField_000005A0(int);
extern "C" int sub_DllField_000005B0(int);
extern "C" int sub_DllField_000005B8(int);
extern "C" uint sub_DllField_000005C0(int);
extern "C" int sub_DllField_000005C8(...);
extern "C" int sub_DllField_000005D0(int);
extern "C" void sub_DllField_0000B1C0(...);
extern "C" void sub_DllField_0000B8C0(...);
extern "C" void sub_DllField_0000C7B8(...);
extern "C" int sub_DllField_0000EAF8(int, Unk_main_vtable_005D66D0 *, int, bool);
extern "C" int sub_DllField_0000EC58(int, Unk_main_vtable_005D66D0 *, int, bool);
extern "C" void sub_DllField_00093298(...);
extern "C" void sub_DllField_000933B0(...);
extern int data_00009238;
//! DllField:0x00008F54 sub_DllField_00008F54
extern "C" void sub_DllField_00008F54(u8 *param_1,Unk_main_vtable_005D66D0 *param_2,undefined4 param_3)
{
    int k85 = 0x1e;
    undefined4 param_3_c37;
    Unk_main_vtable_005D66D0* param_2_c10 = param_2;
    Unk_main_vtable_005D66D0 *param_2_c = param_2_c10;
    u8 *param_1_c = param_1;
    int iVar1;
    uint uVar2;
    bool bVar3;
    undefined4 uStack_50[11];
    undefined4 uStack_4c;
    undefined4 uStack_48;
    undefined4 uStack_44;
    undefined4 uStack_40;
    undefined4 uStack_3c;
    undefined4 uStack_38;
    undefined4 uStack_34;
    undefined4 uStack_30;
    undefined4 uStack_2c;
    undefined4 uStack_28;
    undefined4 uStack_24;
    bVar3 = *(int *)(param_1_c + 0x2c) == 0;
    param_3_c37 = param_3;
    iVar1 = sub_DllField_000005B0(param_3_c37);
    if (iVar1 != 0) {
        iVar1 = sub_DllField_000005B8(param_3_c37);
        Unk_Rec16_0016BE00 cp0;
        Unk_Rec16_0016BE00 rv0 = sub_DllField_000005A0(param_3_c37);
        cp0 = rv0;
        sub_DllField_0000B1C0(param_2_c,&cp0,iVar1);
    }
    iVar1 = sub_DllField_000005B0(param_3_c37);
    if (iVar1 != 0) {
        uVar2 = sub_DllField_000005C0(param_3_c37);
        uVar2 = (uint)(0x35 <= uVar2);
        iVar1 = sub_DllField_000005C0(param_3_c37);
        if ((iVar1 == 6 || iVar1 == 7) || iVar1 == 8) {
            uVar2 = 1;
        }
        Unk_Rec16_0016BE00 cp1;
        Unk_Rec16_0016BE00 rv1 = sub_DllField_000005A0(param_3_c37);
        cp1 = rv1;
        sub_DllField_0000C7B8(param_2_c,&cp1,uVar2,(uint)((iVar1 != 6 && iVar1 != 8) && iVar1 != 8)) ;
    }
    sub_DllField_000005C8(*(undefined4 *)(*(int *)(param_1_c + 4) + 0x9c));
    iVar1 = sub_DllField_000005B0(param_3_c37);
    if (!((iVar1 == 0) || (iVar1 = sub_DllField_000005C0(param_3_c37), (iVar1 != 0x27 && iVar1 != 0x29) && iVar1 != 0x2a))) {
        Unk_Rec16_0016BE00 cp2;
        Unk_Rec16_0016BE00 rv2 = sub_DllField_000005A0(param_3_c37);
        cp2 = rv2;
        sub_DllField_000933B0(param_2_c,&cp2,1);
    } else {
        Unk_Rec16_0016BE00 cp3;
        Unk_Rec16_0016BE00 rv3 = sub_DllField_000005A0(param_3_c37);
        cp3 = rv3;
        sub_DllField_000933B0(param_2_c, &cp3, 0);
    }
    iVar1 = sub_DllField_000005B0(param_3_c37);
    if (!((iVar1 == 0) || ((iVar1 = sub_DllField_000005C0(param_3_c37), iVar1 != 0x2e && iVar1 != 0x30 && (iVar1 != 0x31 && iVar1 != 0x33))))) {
        Unk_Rec16_0016BE00 cp4;
        Unk_Rec16_0016BE00 rv4 = sub_DllField_000005A0(param_3_c37);
        cp4 = rv4;
        sub_DllField_00093298(param_2_c,&cp4,1);
    } else {
        Unk_Rec16_0016BE00 cp5;
        Unk_Rec16_0016BE00 rv5 = sub_DllField_000005A0(param_3_c37);
        cp5 = rv5;
        sub_DllField_00093298(param_2_c,&cp5,0);
    }
    iVar1 = sub_DllField_000005C0(param_3_c37);
    if (((iVar1 == 3) && (iVar1 = sub_DllField_000005B0(param_3_c37), iVar1 != 0)) && (iVar1 = sub_DllField_000005D0(param_3_c37), iVar1 != 0)) {
        if (bVar3) {
            sub_DllField_00000328(0x60033,0,0xffffffff, 0);
        }
        Unk_Rec16_0016BE00 cp6;
        Unk_Rec16_0016BE00 rv6 = sub_DllField_000005A0(param_3_c37);
        cp6 = rv6;
        sub_DllField_0000B8C0(param_2_c,&cp6);
        if (bVar3) {
            bVar3 = false;
        }
    }
    iVar1 = sub_DllField_0000EC58(*(undefined4 *)(param_1_c + 4),param_2_c,param_3_c37,bVar3);
    if (iVar1 != 0) {
        bVar3 = false;
    }
    iVar1 = sub_DllField_0000EAF8(*(undefined4 *)(param_1_c + 4),param_2_c,param_3_c37,bVar3);
    if (iVar1 != 0) {
        bVar3 = false;
    }
    if (*(int *)(param_1_c + 0x2c) == 0 && bVar3 == false) {
        *(undefined4 *)(param_1_c + 0x2c) = 0x1e;
    }
    return;
}

