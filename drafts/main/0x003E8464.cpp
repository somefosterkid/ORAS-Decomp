//@flags: fpreg
//! 0x003E8464 sub_main_003E8464
#include "types.h"
#include "main/Unk_sub_00467004_Arg0.h"
#include "main/Unk_sub_00467030_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined8 sub_main_0011FB38(...);
extern "C" int sub_main_0012FE90(...);
extern "C" int sub_main_00462B70(...);
extern "C" int sub_main_00467004(...);
extern "C" int sub_main_00467030(...);
extern "C" int sub_main_0048AF80(...);
extern "C" int sub_main_004D85F8(...);
extern "C" uint sub_main_004EA16C(...);
extern int data_00585D18;
//! 0x003E8464 sub_main_003E8464
extern "C" void sub_main_003E8464(u8 *param_1,int *param_2,undefined4 param_3,undefined4 param_4)
{
    u8 *param_1_c = param_1;
    int iVar1;
    uint uVar2;
    int iVar3;
    uint *puVar4;
    uint uVar5;
sub_main_0011FB38(*param_2 + 0x13140,0xAA4);
    iVar1 = sub_main_004D85F8(param_2[10],0);
    uint uBit = (*(uint *)(iVar1 + 0x28) & 2) >> 1;
    if (uBit == 0) {
        sub_main_00467004((Unk_sub_00467004_Arg0 *)(*param_2 + 0xef0),0);
    }
    sub_main_00467030((Unk_sub_00467030_Arg0 *)(*param_2 + 0xef0),0);
    puVar4 = (uint *)param_2[0x62];
    iVar1 = *param_2 + 0x13140;
    uint * puVar4_t72 = puVar4;
    uVar2 = sub_main_004EA16C((byte *)puVar4_t72[3]);
    if (uVar2 != 0) {
        sub_main_00462B70((byte *)puVar4[3],0);
        for (uVar2 = 0; uVar2 < *puVar4; uVar2 = uVar2 + 1) {
iVar3 = sub_main_0012FE90(iVar1,(u16)(*(ushort *)(puVar4[2] + ((int) (uVar2 * 0xe + 2))) + 0x44c));
            if (iVar3 != 0) {
                iVar3 = sub_main_0048AF80(100);
                if (iVar3 < (int)(*(byte *)(puVar4[2] + uVar2 * 0xe + 0xc) & 0x7f)) {
                    { ushort ha = *(ushort *)(puVar4[2] + ((int) (uVar2 * 0xe + 2))) + 0x44c; sub_main_0011FB38(iVar1,ha); }
                }
            }
        }
        iVar3 = ((int)&data_00585D18);
        uVar5 = puVar4[1];
        for (uVar2 = 0; uVar2 < uVar5; uVar2 = uVar2 + 1) {
sub_main_0011FB38(iVar1,(*(ushort *)(((int)&data_00585D18) + uVar2 * 0x16 + 2) & 0x7fff) + 0x44c);
        }
    }
    *(undefined2 *)(param_2[0x61] + 0xc) = 0;
    *(undefined4 *)(*(int *)(param_1_c + 0x4c) + 0x70) = 0;
    return;
}

