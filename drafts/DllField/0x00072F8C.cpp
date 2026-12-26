//! DllField:0x00072F8C sub_DllField_00072F8C
#include "types.h"
#include "DllField/Unk_Field36.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllField_00002388(...);
extern "C" u16 *sub_DllField_00003A68(int);
extern "C" int sub_DllField_00003EC8(int);
extern "C" int sub_DllField_00003ED0(int);
extern "C" int sub_DllField_00003ED8(...);
extern "C" void sub_DllField_0007412C(Unk_F57Arr98 *, int, int, int);
static __forceinline void Call1(Unk_F57Arr98 * a0, s32 a1, s32 a2, const s32 &a3) { sub_DllField_0007412C(a0, a1, a2, a3); }
extern "C" void sub_DllField_00072F8C(u8 *param_1)
{
    u8 *param_1_c = param_1;
    u16 *psVar1;
    u16 *psVar1_c;
    int iVar2;
    undefined4 uVar3;
    byte bVar4;
    if (*(char *)(param_1_c + 0x19) != '\0') {
        sub_DllField_00003EC8(*(undefined4 *)(param_1_c + 0x4c));
        psVar1 = (u16 *)sub_DllField_00003A68(*(undefined4 *)(param_1_c + 0x48));
        psVar1_c = psVar1;
        if (*psVar1_c != 0) {
            iVar2 = sub_DllField_00003ED0(*(undefined4 *)(param_1_c + 0x48));
            if (iVar2 == 1) {
                uVar3 = sub_DllField_00002388(*(undefined4 *)(param_1_c + 0x44),*psVar1_c,0);
                bVar4 = (*(byte *)((int)psVar1_c + 0x11) & 0xf) != 0;
                sub_DllField_00003ED8(*(undefined4 *)(param_1_c + 0x4c),0,1,uVar3,bVar4);
LAB_00072f8c:
                Call1(*(Unk_F57Arr98 **)(param_1_c + 0x10), 1, 0xc3, 0);
                *(undefined1 *)(param_1_c + 0x58) = 0;
                return;
            }
            if (iVar2 == 2) {
                uVar3 = sub_DllField_00002388(*(undefined4 *)(param_1_c + 0x44), *psVar1_c, 0);
                bVar4 = (*(byte *)((int)psVar1_c + 0x11) & 0xf) != 0;
                sub_DllField_00003ED8(*(undefined4 *)(param_1_c + 0x4c),1,0,uVar3,bVar4);
                goto LAB_00072f8c;
            }
        }
        {
            s32 arg1_4 = 0;
            sub_DllField_00003ED8(*(undefined4 *)(param_1_c + 0x4c), 0, 0, 0, arg1_4);
        }
    }
    return;
}

