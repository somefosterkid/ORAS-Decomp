//@flags: O2
//! DllBattle:0x0003EE2C sub_DllBattle_0003EE2C
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/ByteFill.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_00000590(undefined4, undefined4, float);
extern "C" int sub_DllBattle_00000A60(...);
extern "C" void sub_DllBattle_0005E0A8(...);
extern "C" undefined4 sub_DllBattle_0007419C(...);
extern "C" int sub_DllBattle_0007611C(...);
extern int data_0003FA94;
extern int data_00109364;
extern u32 data_DllBattle_000E30A4[];
extern int data_0003FAA4;
//! DllBattle:0x0003EE2C sub_DllBattle_0003EE2C
static __forceinline uint Step1(int *param_1, uint param_2) {
    uint uVar5;
    uVar5 = data_DllBattle_000E30A4[param_2] & 0xffff;
            if (*(int *)(((int)&data_00109364) + 100) != 0x108C) {
                *(int *)(((int)&data_00109364) + 100) = 0x108C;
            }
            sub_DllBattle_0007611C((Unk_DllBattle_0007611C *)((int)param_1 + 0x6ce),0xff);
            *(undefined1 *)((int)param_1 + 0x261) = 0;
            *(undefined1 *)(param_1 + 0x1b3) = 0;
            *(undefined1 *)((int)param_1 + 0x6cd) = 0;
            *(undefined1 *)&((Unk_DllBattle_0007611C *)((int)param_1 + 0x6ce))->m_word = 0;
    return uVar5;
}
extern "C" void sub_DllBattle_0003EE2C(int *param_1,uint param_2)
{
    uint param_2_c2 = param_2;
    int * param_1_self = param_1;
    int iVar1;
    undefined4 uVar2;
    int iVar3;
    int iVar4;
    uint uVar5;
    if (*(int *)(((int)&data_00109364) + 100) != 0x1A27) {
        *(int *)(((int)&data_00109364) + 100) = 0x1A27;
    }
    iVar1 = reinterpret_cast<Unk_DllBattle_vtable_000E57E0 *>(param_1_self)->vf55();
    int kHeld64 = 0x64;
    if (iVar1 == 0) {
        if (*(byte *)(param_1_self[0x67] + 0x25) != param_2_c2) {
            param_1_self[0x1af] = 0;
            uVar5 = Step1(param_1, param_2_c2);
            param_1_self[0x1b9] = uVar5;
            param_1_self[0x1af] = 0;
            sub_DllBattle_0005E0A8(param_1_self,uVar5);
            iVar3 = param_1_self[0x67];
            iVar4 = *(int *)(iVar3 + 0x20);
            if (iVar4 == -1) {
                return;
            }
            sub_DllBattle_00000A60(iVar4,10, 0xA);
            *(undefined4 *)(iVar3 + 0x20) = 0xffffffff;
            return;
        }
    } else if (*(byte *)(param_1_self[0x67] + 0x25) != param_2_c2) {
        uint param_2_c = param_2_c2;
        f32 zero_f = 0.0f;
        *(char *)(param_1_self[0x4a] + 0x141) = (char)param_2_c;
        iVar4 = param_1_self[0x67];
        *(char *)(iVar4 + 0x25) = (char)param_2_c;
        if (*(char *)(iVar4 + 0x1c) != '\0') {
            uVar2 = sub_DllBattle_0007419C(iVar4,param_2_c);
            sub_DllBattle_00000590(*(undefined4 *)(iVar4 + 0x10), uVar2, zero_f);
        }
    }
    param_1_self[0x1af] = kHeld64;
    return;
}
