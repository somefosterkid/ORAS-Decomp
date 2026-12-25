//@flags: fpreg
//! DllBox:0x0001818C sub_DllBox_0001818C
#include "types.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_00000390(...);
extern "C" int sub_DllBox_00000398(...);
extern "C" int sub_DllBox_00000410(...);
extern "C" int sub_DllBox_00012938(Unk_main_vtable_005DF560 *param_1,undefined4 param_2);
static void sub_DllBox_0001818C_body(u8 *param_1, Unk_main_vtable_005DF560 *param_2, Unk_main_vtable_005DE89C *param_3, s32 k0) {
    int iVar1;
    uint uVar2;
    int iVar3;
    uint uVar4;
    undefined4 uVar5;
    undefined1 auStack_30 [12];
    u8 * param_1_in = param_1;
    s32 k0_in = k0;
    iVar1 = sub_DllBox_00012938(param_2,k0_in);
    if (!(!(!(!(param_3 == (Unk_main_vtable_005DE89C *)0xff))))) {
        uVar4 = 6;
    } else {
        uVar4 = 0x1e;
    }
    uVar2 = 0;
    do {
        uVar5 = *(undefined4 *)(iVar1 + uVar2 * 8);
        sub_DllBox_00000390(auStack_30,*(undefined4 *)(param_1_in + 4),2,uVar5);
        sub_DllBox_00000410(*(undefined4 *)(param_1_in + 4),2,0xffffffff,uVar5,2,k0);
        const s32 &k = 2;
        sub_DllBox_00000398(*(undefined4 *)(param_1_in + 4),k,uVar5,auStack_30);
        uVar2 = uVar2 + 1;
    } while (uVar2 < uVar4);
    Unk_main_vtable_005DF560 *param_2_s = param_2;
    iVar1 = sub_DllBox_00012938(param_2_s,3);
    iVar3 = 0;
    do {
        uVar5 = *(undefined4 *)(iVar1 + iVar3 * 8);
        const int &k50 = 0x50;
        const s32 &k_2 = 2;
        sub_DllBox_00000390(auStack_30,*(undefined4 *)(param_1_in + 4),k_2,uVar5);
        sub_DllBox_00000410(*(undefined4 *)(param_1_in + 4),2,0xffffffff,uVar5,2,k50);
        const s32 &k_3 = 2;
        sub_DllBox_00000398(*(undefined4 *)(param_1_in + 4),k_3,uVar5,auStack_30);
        iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
    return;
}

static __forceinline void Call1(u8 * a0, Unk_main_vtable_005DF560 * a1, Unk_main_vtable_005DE89C * a2, const s32 &a3) { sub_DllBox_0001818C_body(a0, a1, a2, a3); }
extern "C" void sub_DllBox_0001818C(u8 *param_1,Unk_main_vtable_005DF560 *param_2,Unk_main_vtable_005DE89C *param_3) {
    u8 *param_1_c = param_1;
    Call1(param_1_c, param_2, param_3, 0);
}

