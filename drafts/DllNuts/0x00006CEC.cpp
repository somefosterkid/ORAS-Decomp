//! DllNuts:0x00006CEC sub_DllNuts_00006CEC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllNuts_000001D8(...);
extern "C" int sub_DllNuts_000001E0(...);
extern "C" int sub_DllNuts_000001E8(...);
extern "C" int sub_DllNuts_00000210(...);
extern "C" int sub_DllNuts_00000230(int, int, int);
extern "C" int sub_DllNuts_00000238(...);
extern "C" int sub_DllNuts_00000240(int, int, int);
extern "C" int sub_DllNuts_000002E8(...);
extern "C" int sub_DllNuts_00000540(int);
extern "C" void sub_DllNuts_00004540(int, int);
extern "C" void sub_DllNuts_00004C80(int, int, int, int);
extern "C" void sub_DllNuts_00004F04(int);
extern undefined4 data_DllNuts_00009028;
extern u8 data_DllNuts_0000D064[];
//! DllNuts:0x00006CEC sub_DllNuts_00006CEC
extern "C" undefined4 sub_DllNuts_00006CEC(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    bool bVar1;
    
    
    
    
    
    
    
    sub_DllNuts_00004C80(*(undefined4 *)(param_1 + 0x6c),0,param_3,param_4);
    int iVar6 = *(int *)(param_1 + 100);
    if (*(float *)(iVar6 + 0x24) == -50.0) {
        u16 sVar2 = *(u16 *)(iVar6 + 0x52) + 1;
        *(u16 *)(iVar6 + 0x52) = sVar2;
        if (sVar2 == 0x1e) {
            bVar1 = true;
            *(undefined2 *)(iVar6 + 0x52) = 0;
        } else {
            bVar1 = false;
        }
    } else {
        float fVar8 = *(float *)(iVar6 + 0x3c) + 4.000000000e+00f;
        *(float *)(iVar6 + 0x24) = *(float *)(iVar6 + 0x24) + 4.000000000e+00f;
        *(float *)(iVar6 + 0x3c) = fVar8;
        sub_DllNuts_000002E8(*(undefined4 *)(iVar6 + 0x1c),0,&data_DllNuts_00009028,iVar6 + 0x20);
        sub_DllNuts_000002E8(*(undefined4 *)(iVar6 + 0x1c),1,&data_DllNuts_00009028,iVar6 + 0x20);
        bVar1 = false;
    }
    int iVar7 = *(int *)(param_1 + 0x74);
    if (*(int *)(iVar7 + 0x184) != -1) {
        int iVar3 = sub_DllNuts_00000238 (iVar7 + 4,*(undefined4 *)(iVar7 + 0xc), *(undefined1 *)(data_DllNuts_0000D064 + *(int *)(iVar7 + 0x184) * 0x10 + 0xc));
        if (iVar3 != 0) {
            sub_DllNuts_00000210 (iVar7 + 4,*(undefined4 *)(iVar7 + 0xc), *(undefined1 *)(data_DllNuts_0000D064 + *(int *)(iVar7 + 0x184) * 0x10 + 0xc));
            sub_DllNuts_000001E8 (iVar7 + 4,*(undefined4 *)(iVar7 + 0xc), *(undefined1 *)(data_DllNuts_0000D064 + *(int *)(iVar7 + 0x184) * 0x10 + 0xd),0,1);
            *(undefined1 *)(iVar7 + *(int *)(iVar7 + 0x184) * 0x24 + 0x38) = 1;
            *(undefined4 *)(iVar7 + 0x184) = 0xffffffff;
            *(undefined1 *)(iVar7 + 0x18) = 0;
        }
    }
    sub_DllNuts_00004F04(iVar7);
    undefined4 uVar4 = sub_DllNuts_000001D8(*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x18),1);
    sub_DllNuts_000001E0 (*(undefined4 *)(iVar7 + 0xc),uVar4,*(undefined4 *)(*(int *)(iVar7 + 0x14) + 0x1c));
    sub_DllNuts_00000540(*(undefined4 *)(iVar7 + 0xc));
    iVar6 = *(int *)(param_1 + 0x74);
    uint uVar5 = *(uint *)(iVar6 + 0x184);
    int iVar9;
    iVar9 = ((uVar5 != 0xffffffff) && (uVar5 < 10)) ? iVar6 + uVar5 * 0x24 + 0x1c : iVar6 + 0x1c;
    iVar7 = *(int *)(param_1 + 0x7c);
    int iVar7_in = iVar7;
    if (*(char *)(iVar7_in + 0x22c) == '\0') {
        int a_32 = iVar9;
        sub_DllNuts_00004540(iVar7_in,a_32);
    }
    sub_DllNuts_00000540(*(undefined4 *)(iVar7 + 0xc));
    if (bVar1) {
        *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x28) = *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x21c);
        iVar6 = *(int *)(param_1 + 0x88);
        sub_DllNuts_00000230(iVar6 + 4,*(undefined4 *)(iVar6 + 0x10),0x59);
        sub_DllNuts_00000240(iVar6 + 4,*(undefined4 *)(iVar6 + 0x10),0x6e);
        uVar4 = 5;
    } else {
        uVar4 = 4;
    }
    return uVar4;
}
