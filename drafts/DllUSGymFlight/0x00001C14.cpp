//@flags: fpregO2
//! DllUSGymFlight:0x00001C14 sub_DllUSGymFlight_00001C14
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllUSGymFlight_00000180(...);
extern "C" int sub_DllUSGymFlight_00000198(...);
extern "C" int sub_DllUSGymFlight_00000278(...);
extern "C" undefined4 sub_DllUSGymFlight_000002B0(...);
extern "C" undefined4 sub_DllUSGymFlight_000002B8(...);
extern "C" int sub_DllUSGymFlight_000002C0(...);
extern "C" void sub_DllUSGymFlight_00001C14(u8 *param_1)
{
    undefined4 uVar1;
    int iVar2;
    int iVar3;
    int iVar4;
    undefined4 uVar5;
    unsigned char acStack_2c [4];
    undefined1 auStack_28 [12];
    undefined1 auStack_1c [4];
    undefined1 auStack_18 [8];
    *(s32 *)(param_1 + 0xdc) = 0;
    *(s32 *)(param_1 + 200) = 0;
    *(s32 *)(param_1 + 0xcc) = 0;
    *(s32 *)(param_1 + 0xd0) = 0;
    *(s32 *)(param_1 + 0xd4) = 0;
    *(s32 *)(param_1 + 0xd8) = 0;
    if (*(int *)(param_1 + 0xb8) != 0) {
        uVar1 = sub_DllUSGymFlight_000002B0(*(undefined4 *)(param_1 + 8));
        uVar1 = sub_DllUSGymFlight_000002B8(uVar1,0);
        iVar2 = sub_DllUSGymFlight_00000180(*(undefined4 *)(param_1 + 8));
        sub_DllUSGymFlight_00000278(iVar2,auStack_28,auStack_1c,acStack_2c,auStack_18);
        if (((*(int **)(param_1 + 0xb8) != (int *)0x0) && (**(int **)(param_1 + 0xb8) == 0)) && ((acStack_2c[0] == '\x05' || acStack_2c[0] == '\a' || (acStack_2c[0] == '\x04' || acStack_2c[0] == '\x06')))) {
            acStack_2c[0] = sub_DllUSGymFlight_00000198(*(undefined4 *)(iVar2 + 0xc));
        }
iVar2 = sub_DllUSGymFlight_000002C0(uVar1,0x20, 0);
        if (!(iVar2 == 0)) {
            uVar1 = 3;
        } else {
            uVar1 = 6;
        }
        s32 *q = *(s32 **)(param_1 + 0xb8) + 2;
        iVar4 = q[1];
        iVar3 = ((int) q[0]) * 0x5a;
        iVar2 = iVar4 * 0x5a;
        if (iVar4 == 0) {
            if (((int) q[0]) == 3) {
                iVar2 = 0x168;
                iVar3 = 0x10e;
            }
        } else if ((iVar4 == 3) && (((int) q[0]) == 0)) {
            iVar2 = 0x10e;
            iVar3 = 0x168;
        }
        uVar5 = *(undefined4 *)(param_1 + *(short *)(param_1 + 0xc4) * 4 + 0x1c);
        *(s32 *)(param_1 + 0xd0) = iVar2;
        *(undefined4 *)(param_1 + 0xcc) = uVar1;
        *(s32 *)(param_1 + 200) = 0;
        *(int *)(param_1 + 0xd4) = iVar2;
        *(int *)(param_1 + 0xd8) = iVar3;
        *(undefined4 *)(param_1 + 0xdc) = uVar5;
    }
    return;
}
