//@flags: O2
//! 0x003A9DC8 sub_main_003A9DC8
#include "types.h"
#include "Unk_main_vtable_005D66D0.h"
#include "main/Unk_sub_00133150_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00133150(Unk_sub_00133150_Arg0 *);
extern "C" void sub_main_00146154(void *param_1, int param_2, Unk_main_vtable_005D66D0 *, Unk_main_vtable_005D66D0 *, float, int param_6, s32);
extern int data_005D4B38;
extern "C" int data_005D4D28[];
extern "C" void sub_main_003A9DC8(u8 * param_1, Unk_main_vtable_005D66D0 * param_2, Unk_main_vtable_005D66D0 * param_3, int * param_4) {
    int * param_4_l = param_4;
    Unk_main_vtable_005D66D0 *param_3_c = param_3;
    undefined4 *puVar1;
    int iVar2;
    float pUVar3;
    u8 * param_1_l = param_1;
    puVar1 = (undefined4 *)(param_1_l + 0x20);
    if (puVar1 != (undefined4 *)0x0) {
        iVar2 = *param_4_l;
        pUVar3 = *(float *)&param_4_l[1];
        puVar1[1] = 0;
        puVar1[2] = 0;
        puVar1[3] = 0;
        puVar1[4] = 0;
        puVar1[5] = 0;
        puVar1[9] = 0;
        puVar1[12] = 0;
        int iVar2_c = iVar2;
        int const &c0 = 0;
        puVar1[13] = c0;
        int kHeldFFFFFFFF = 0xFFFFFFFF;
        puVar1[14] = kHeldFFFFFFFF;
*(int **)puVar1 = data_005D4D28;
        sub_main_00146154(puVar1,iVar2_c,param_2,param_3_c,pUVar3,0, 0);
        sub_main_00133150((Unk_sub_00133150_Arg0 *)(puVar1 + 12));
    }
    *(undefined4 **)(param_1_l + 0x1c) = puVar1;
    iVar2 = param_4_l[1];
    {
        ((int *)(param_1_l + 0x5c))[0] = *param_4_l;
        ((int *)(param_1_l + 0x5c))[1] = iVar2;
    }
    return;
}

