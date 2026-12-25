//@flags: fpregO2
//! DllPokeList:0x000015E8 sub_DllPokeList_000015E8
#include "types.h"
#include "DllPokeList/Unk_DllPokeList_this_00000B0C.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllPokeList_000001A4(...);
extern "C" undefined4 sub_DllPokeList_000001C4(...);
extern "C" int sub_DllPokeList_0000025C(...);
extern "C" int sub_DllPokeList_00000264(u32 a, u32 b, u32 c);
extern "C" void sub_DllPokeList_00000B0C(...);
extern "C" void sub_DllPokeList_00009164(...);
extern "C" undefined4 sub_DllPokeList_00009A60(...);
extern u32 data_DllPokeList_000116E8[][28];
//! DllPokeList:0x000015E8 sub_DllPokeList_000015E8
extern "C" void sub_DllPokeList_000015E8(Unk_DllPokeList_this_00000B0C *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)
{
    int pb;
    int pc;
    undefined4 uVar1;
    undefined4 uVar2;
    uint uVar5;
    uint uVar4;
    int iVar6;
    iVar6 = (*(int *)&param_1->m_4);
    uVar1 = sub_DllPokeList_000001A4(((u8 *)param_1) + 0xc,0);
    uVar2 = sub_DllPokeList_000001C4(((u8 *)param_1) + 0xc);
    uVar4 = 0;
    u8 zero = (u8)uVar4;
    do {
        pb = iVar6;
        uVar5 = 0;
        for (;;) {
            if (*(byte *)(pb + uVar5 + 0x43) != uVar4) {
                uVar5 = uVar5 + 1 & 0xff;
                if (uVar5 >= 8) {
                    sub_DllPokeList_00000264(0, 0, 0);
                    uVar5 = 9;
                    break;
                }
            } else {
                break;
            }
        }
        {
            u8 *slot = ((u8 *)param_1) + uVar5 * 0xc + 0x5c;
            s32 dataWord = data_DllPokeList_000116E8[uVar4][1];
            sub_DllPokeList_0000025C(uVar2, uVar1, dataWord, ((u8 *)param_1) + uVar5 * 0xc + 0x5c);
        }
        *(undefined1 *)(((u8 *)param_1) + uVar5 + 0xbc) = zero;
        uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 6);
    uVar4 = 0;
    do {
        pc = iVar6;
        uVar5 = 0;
        for (;;) {
            if (*(byte *)(pc + uVar5 + 0x43) != uVar4) {
                uVar5 = uVar5 + 1 & 0xff;
                if (uVar5 >= 8) {
                    sub_DllPokeList_00000264(0, 0, 0);
                    uVar5 = 9;
                    break;
                }
            } else {
                break;
            }
        }
        uVar1 = sub_DllPokeList_00009A60(pc,uVar5);
        sub_DllPokeList_00009164(param_1,uVar4,uVar1);
        uVar4 = uVar4 + 1 & 0xff;
    } while (uVar4 < 6);
    undefined4 arg1_2 = param_3;
    sub_DllPokeList_00000B0C(param_1,param_2,arg1_2,param_4,param_5);
}
