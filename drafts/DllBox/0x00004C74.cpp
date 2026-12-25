//! DllBox:0x00004C74 sub_DllBox_00004C74
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBox_000001D0(int, int, int, int);
extern "C" undefined4 sub_DllBox_000003A0(...);
extern "C" int sub_DllBox_0000F0F8(u8 *);
extern "C" undefined4 sub_DllBox_0000F574(u8 *);
extern "C" int sub_DllBox_0000F5E0(...);
extern "C" void sub_DllBox_00013160(u8 *);
extern "C" void sub_DllBox_000194FC(...);
static inline void Norm(u32 &no, u32 &slot) {
    if (no == 0xfe) {
        no = 0;
        slot += 0x1e;
    } else if (no == 0xfd) {
        no = 0xff;
    }
}
extern "C" undefined4 sub_DllBox_00004C74(u8 *param_1)
{
    int iVar1;
    undefined4 uVar3;
    undefined4 *puVar5;
    u8 * param_1_in = param_1;
    u8 *base = param_1_in + 4;
    puVar5 = *(undefined4 **)(param_1 + 0x50);
    iVar1 = puVar5[0x156];
    switch (iVar1) {
    case 0:
        {
            *(undefined1 *)(puVar5 + 0x154) = 0;
            if ((iVar1 = sub_DllBox_0000F5E0(param_1,*(undefined2 *)(puVar5 + 0x14a), *(undefined2 *)((int)puVar5 + 0x52a))) != 0) {
                if (iVar1 == 1) {
                    puVar5[0x156] = 1;
                    break;
                }
                if (iVar1 != 2) {
                    break;
                }
                puVar5[0x156] = 2;
                break;
            }
            sub_DllBox_000001D0(0x6000a,0,0xffffffff, 0);
            uVar3 = sub_DllBox_0000F574(param_1);
            return uVar3;
        }
        break;
    case 1:
        {
            iVar1 = sub_DllBox_0000F0F8(param_1);
            if (iVar1 != 0) {
                break;
            }
            uVar3 = sub_DllBox_000003A0(**(undefined4 **)base);
            sub_DllBox_000194FC(*puVar5,puVar5 + 0x141,puVar5[0x148],puVar5 + 2, (int)*(short *)(base + 0x20),0xff,uVar3);
            puVar5[0x156] = 0;
            sub_DllBox_000001D0(0x6000a,0,0xffffffff, 0);
            uVar3 = sub_DllBox_0000F574(param_1);
            return uVar3;
        }
        break;
    default:
        {
            if (iVar1 != 2) {
                break;
            }
            {
                undefined1 *at_1 = (undefined1 *)(puVar5 + 0x14d);
                *at_1 = 0;
            }
            u32 uVar4 = *(byte *)((int)puVar5 + 0x4fd);
            u32 uVar2 = *(byte *)(puVar5 + 0x13f);
            Norm(uVar4, uVar2);
            if ((uVar2 < 0x1e) && (*(short *)(base + 0x20) != uVar4)) {
                sub_DllBox_00013160(param_1);
                puVar5[0x156] = 1;
                break;
            }
            uVar3 = sub_DllBox_000003A0(**(undefined4 **)base);
            sub_DllBox_000194FC(*puVar5,puVar5 + 0x141,puVar5[0x148],puVar5 + 2, (int)*(short *)(base + 0x20),0xff,uVar3);
            puVar5[0x156] = 0;
            sub_DllBox_000001D0(0x6000a,0,0xffffffff, 0);
            uVar3 = sub_DllBox_0000F574(param_1);
            return uVar3;
        }
        break;
    }
    return 0x4D;
}
