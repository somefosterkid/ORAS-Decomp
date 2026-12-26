//! DllStrInput:0x00006294 sub_DllStrInput_00006294
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_DllStrInput_00000188(u32 a, u32 b, u32 c);
extern "C" undefined4 sub_DllStrInput_00000210(...);
extern "C" int sub_DllStrInput_00000350(...);
extern "C" undefined4 sub_DllStrInput_000005B8(...);
extern "C" ulonglong sub_DllStrInput_000005C0(...);
extern "C" uint sub_DllStrInput_000005C8(...);
extern "C" int sub_DllStrInput_000005D0(...);
//! DllStrInput:0x00006294 sub_DllStrInput_00006294
extern "C" void sub_DllStrInput_00006294(u8 *param_1)
{
    longlong lVar1;
    u8*param_1_c = param_1;
    u8* param_1_c38 = param_1_c;
    int iVar2;
    undefined4 uVar3;
    undefined4 uVar4;
    uint uVar5;
    uint uVar6;
    ulonglong uVar7;
    int iStack_30;
    iVar2 = *(int *)(param_1 + 0x28);
    if (((*(int *)(iVar2 + 4) != 1) || (*(char *)(iVar2 + 0x1c) == '\0')) || (*(char *)(iVar2 + 0x1d) == '\x01')) {
        return;
    }
    if ((iStack_30 = *(int *)(iVar2 + 0x18)) == 0) {
        if (*(int *)(iVar2 + 0x14) != 0) {
            iStack_30 = sub_DllStrInput_00000350(*(u8 **)(iVar2 + 0x14));
        } else {
            sub_DllStrInput_00000188(0, 0, 0);
            return;
        }
    }
    if (*(int *)(*(int *)(param_1_c38 + 0x28) + 0xc) != 0) {
        uVar3 = sub_DllStrInput_000005B8(*(u8 **)(*(int *)(param_1_c38 + 0x28) + 0xc));
        uVar4 = sub_DllStrInput_00000210(*(undefined4 *)(*(int *)(param_1_c38 + 0x28) + 0xc));
        uVar7 = sub_DllStrInput_000005C0(uVar4);
        uVar5 = (uint)(uVar7 >> 0x20);
        uVar6 = *(uint *)(param_1_c38 + 0x4);
        ulonglong uVar7_t22 = uVar7;
        ulonglong uVar7_t61 = uVar7_t22;
        int k43 = 0xbad34aee;
        uint held1 = *(uint *)(param_1_c38 + 0x30);
        uint uVar5_in = uVar5;
        lVar1 = ((uVar7_t61 & 0xffffffff) * 3 + ((ulonglong) (uint)(((int)uVar5_in >> 0x1f) * -0x452cb512 + (int)((ulonglong)uVar5_in * 0xbad34aee >> 0x20)) << 0x20 | (ulonglong)uVar5_in * 0xbad34aee & 0xffffffff) + ((ulonglong)(uVar5_in * 0) << 32 | (ulonglong)(u32)((int)((uVar7_t61 & 0xffffffff) * 0xbad34aee >> 0x20)))) - ((ulonglong)held1 * 0 + ((ulonglong) (uint)(((int)uVar6 >> 0x1f) * -0x452cb512 + (int)((ulonglong)uVar6 * 0xbad34aee >> 0x20)) << 0x20 | (ulonglong)uVar6 * k43 & 0xffffffff) + ((ulonglong)(uVar6 * 3) << 32 | (ulonglong)(u32)((int)((ulonglong)*(uint *)(param_1_c38 + 0x30) * 0xbad34aee >> 0x20))));
        if ((uVar5 = sub_DllStrInput_000005C8((int)lVar1, (int)((ulonglong)lVar1 >> 0x20), 1000000000, 0)) > 0xffff) {
            uVar5 = 0xffff;
        }
        undefined4 uVar4_t9 ;
        uVar4_t9 = uVar4;
        sub_DllStrInput_000005D0(uVar3,iStack_30,uVar5 & 0xffff,uVar4_t9);
        return;
    }
    sub_DllStrInput_00000188(0, 0, 0);
}

