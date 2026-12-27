//@flags: fpreg
//! DllTownmap:0x00009F54 sub_DllTownmap_00009F54
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTownmap_000003B0(...);
extern "C" int sub_DllTownmap_000003B8(...);
extern "C" undefined4 sub_DllTownmap_000005D0(...);
extern "C" int sub_DllTownmap_00000950(...);
extern "C" undefined4 sub_DllTownmap_00009F54(u8 *param_1,int param_2)
{
    byte bVar1;
    bool bVar2;
    int iVar3;
    undefined4 uVar4;
    int iVar5;
    byte bVar8;
    uint ua_r11;
    uint uVar7;
    uint uVar9;
    uint uVar10;
    if (*(char *)(param_1 + 0xf1) != '\0') {
        bVar2 = false;
        bVar8 = 0xff;
        uVar9 = (u32)(*(float *)(param_1 + 0x9c) + 1.600000000e+02f);
        f32 h0 = 1.200000000e+02f - *(float *)(param_1 + 0xa0);
        uVar10 = (u32)(h0);
        ua_r11 = 0xffffffff;
        uVar9 = uVar9 & 0xffff;
        uVar10 = uVar10 & 0xffff;
        for (uVar7 = 0; uVar7 < (uint)sub_DllTownmap_000003B0(*(undefined4 *)(param_1 + 0x7c)); uVar7++) {
            iVar3 = sub_DllTownmap_000003B8(*(undefined4 *)(param_1 + 0x7c),uVar7);
            {
                undefined4 rc = sub_DllTownmap_000005D0(param_1);
                uVar4 = rc;
            }
            { int rc = sub_DllTownmap_00000950 (uVar4,0,*(undefined2 *)(iVar3 + 4),uVar9,uVar10,1); iVar5 = rc; }
            bVar1 = 0;
            int h1 = iVar3;
            if (iVar5 != 0) {
                bVar1 = *(byte *)(h1 + 0xf);
            }
            if (iVar5 != 0 && bVar1 < bVar8) {
                ua_r11 = (uint)*(ushort *)(iVar3 + 4);
                bVar2 = true;
                bVar8 = bVar1;
            }
        }
        if (!bVar2) {
            return 0;
        }
        if (ua_r11 != 0xffffffff) {
            uVar9 = 0;
            if (param_2 != 0) {
                uVar9 = *(uint *)(param_1 + 0xec);
            }
            if (param_2 == 0 || uVar9 == ua_r11) {
                if (*(int **)(param_1 + 0xe8) != (int *)0x0) {
                    {
                        int * ha = *(int **)(param_1 + 0xe8);
                        (**(code **)(**(int **)(param_1 + 0xe8) + 0xc))(ha);
                    }
                }
                return 1;
            }
        }
    }
    return 0;
}
