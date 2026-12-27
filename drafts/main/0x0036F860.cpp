//! 0x0036F860 sub_main_0036F860
#include "types.h"
#include "Unk_main_vtable_005DF63C.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" Unk_main_vtable_005DF63C * sub_main_00110E2C(...);
extern "C" int sub_main_0012BB30(...);
extern "C" uint sub_main_001FC51C(...);
extern "C" int sub_main_001FC678(...);
extern u8 data_006173F0[];
extern int data_005A55FC;
//! 0x0036F860 sub_main_0036F860
extern "C" void sub_main_0036F860(u8 *param_1,undefined4 param_2,undefined4 param_3)
{
    undefined4 param_3_c2 = param_3;
    undefined4 param_3_c = param_3_c2;
    
    
    
    
    
    
    undefined4 uStack_34[3];
    int auStack_30 [6];
    u8 * iVar1 = data_006173F0;
    if (*(uint *)(param_1 + 0x20) <= *(uint *)(param_1 + 0x24)) {
        do {
            do {
            } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
            (**(code **)(iVar1 + 0x6c))(&data_005A55FC);
        } while (true);
    }
    Unk_main_vtable_005E1930 * pUVar2 = (Unk_main_vtable_005E1930 *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x34))(*(int **)(param_1 + 0x1c));
    Unk_main_vtable_005DF63C * b = (Unk_main_vtable_005DF63C *)sub_main_00110E2C(param_1,pUVar2,param_2,&uStack_34[0]);
    Unk_main_vtable_005DF63C * b_c = b;
    if (b_c == (Unk_main_vtable_005DF63C *)0x0) {
        do {
            do {
            } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
            (**(code **)(iVar1 + 0x6c))(&data_005A55FC);
        } while (true);
    }
    int iVar3 = sub_main_001FC678(auStack_30,(int)b_c);
    if ((s32)((u32)iVar3 & 0x80000000u) < 0) {
        do {
            do {
            } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
            (**(code **)(iVar1 + 0x6c))(&data_005A55FC);
        } while (true);
    }
    Unk_main_vtable_005E1930 * pUVar2_in = pUVar2;
    {
        const s32 &k = 8;
        u32 h1 = sub_main_0012BB30(pUVar2_in,auStack_30[4],k,1);
        iVar3 = h1;
    }
    Unk_main_vtable_005DF63C* a_32 = b_c;
    int iVar3_in = iVar3;
    undefined4 a_49 = param_3_c;
    uint uVar4 = sub_main_001FC51C(a_32,uStack_34[0],iVar3_in,auStack_30[4],1,a_49,0);
    if (uVar4 != 0) {
        u8 * h2 = param_1 + 0x14;
        *(uint *)(*(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x24) * 4) = uVar4;
        int * h0 = (int *)(param_1 + 0x24);
        *(Unk_main_vtable_005DF63C **)(*(int *)(param_1 + 0x18) + *(int *)(param_1 + 0x24) * 4) = b_c;
        *(int *)(*(int *)(h2) + *(int *)(param_1 + 0x24) * 4) = iVar3_in;
        *(int *)(param_1 + 0x24) = *h0 + 1;
        return;
    }
    do {
        do {
        } while (*(code **)(iVar1 + 0x6c) == (code *)0x0);
        (**(code **)(iVar1 + 0x6c))(&data_005A55FC);
    } while (true);
}

