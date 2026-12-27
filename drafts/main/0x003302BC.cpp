//! 0x003302BC sub_main_003302BC
#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00136570(int, int);
extern "C" u8 sub_main_001366E8(void);
extern "C" undefined4 sub_main_0013679C(u16);
//! 0x003302BC sub_main_003302BC
extern "C" void sub_main_003302BC(Unk_main_vtable_005DC4B4 * param_1, undefined4 * param_2, int unused_g6, undefined4 * param_3) {
    undefined4* param_2_c42;
    undefined4* param_3_c78;
    int iVar1;
    u8 iVar1_c;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    s32 h6 = sub_main_001366E8();
    iVar1 = h6;
    iVar1_c = iVar1;
    int a_89 = iVar1_c;
    iVar2 = sub_main_00136570(a_89,0x15);
    Unk_main_vtable_005DC4B4_Member * h0 = &param_1->m_member124;
    s32 h2 = iVar2 + 0x10;
    *(undefined4 *)(iVar2 + 0xc) = *(undefined4 *)(iVar1_c + 0x184);
    *(undefined1 *)(iVar2 + 4) = 0xe;
    *(Unk_main_vtable_005DC4B4_Member **)(h2) = h0;
    uVar3 = param_3[1];
    undefined4 * h1 = param_3;
    uVar4 = h1[2];
    undefined4 * h8 = h1;
    *(undefined4 *)(iVar2 + 0x14) = (u8)*h8;
    *(undefined4 *)(iVar2 + 0x18) = uVar3;
    int h4 = iVar2;
    u32 h3 = h4 + 0x1c;
    *(undefined4 *)(h3) = uVar4;
    param_2_c42 = param_2;
    *(undefined4 *)(iVar2 + 0x20) = *param_2_c42;
    *(undefined4 *)(iVar2 + 0x24) = param_2_c42[1];
    iVar1 = iVar2;
    iVar1 = iVar1;
    *(undefined4 *)(iVar1 + 0x28) = param_2_c42[7];
    uVar3 = ((undefined4 *)param_2_c42[2])[1];
    *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)param_2_c42[2];
    *(undefined4 *)(iVar2 + 0x30) = uVar3;
    uVar3 = ((undefined4 *)param_2[3])[1];
    *(undefined4 *)(iVar2 + 0x34) = *(undefined4 *)param_2[3];
    *(undefined4 *)(iVar2 + 0x38) = uVar3;
    uVar3 = ((undefined4 *)param_2[4])[1];
    *(undefined4 *)(iVar2 + 0x3c) = *(undefined4 *)param_2[4];
    *(undefined4 *)(iVar2 + 0x40) = uVar3;
    s32 h5 = ((undefined4 *)param_2_c42[5])[1];
    uVar3 = h5;
    *(undefined4 *)(iVar2 + 0x44) = *(undefined4 *)param_2_c42[5];
    *(undefined4 *)(iVar2 + 0x48) = uVar3;
    s8 h9 = (u8)((undefined4 *)param_2[6])[1];
    uVar3 = h9;
    *(undefined4 *)(iVar2 + 0x4c) = *(undefined4 *)param_2[6];
    *(undefined4 *)(iVar2 + 0x50) = uVar3;
    sub_main_0013679C(iVar1_c);
    return;
}

