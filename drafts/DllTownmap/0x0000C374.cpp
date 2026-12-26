//! DllTownmap:0x0000C374 sub_DllTownmap_0000C374
// fuzzy twin of DllTownmap:0x0000414C sub_DllTownmap_0000414C (tools/g6/fuzzytwin.py, similarity 0.777)
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllTownmap_000001A0(...);
extern "C" int sub_DllTownmap_000001C8(...);
extern "C" int sub_DllTownmap_00000410(...);
extern "C" int sub_DllTownmap_00000568(...);
extern "C" int sub_DllTownmap_000005B0(...);
extern "C" void sub_DllTownmap_00006DC4(int param_1);
extern u8 data_DllTownmap_0000EC20[];
extern "C" undefined4 sub_DllTownmap_0000C374(int param_1,undefined4 param_2) {
    int iVar1;
    undefined4 uVar2;
    int *piVar3;
    undefined4 uRes = 1;
    param_1 = param_1 - 0x74;
    if (*(char *)(param_1 + 0x7d) != '\0') {
        iVar1 = (**(code **)(**(int **)(param_1 + 0x88) + 0x1c))(*(int **)(param_1 + 0x88));
        if (iVar1 == 0) {
            iVar1 = sub_DllTownmap_000005B0(*(undefined4 *)(param_1 + 0x84));
            uRes = 0;
            if (iVar1 == -3) {
                sub_DllTownmap_00006DC4(param_1);
                piVar3 = *(int **)(param_1 + 0x8c);
                uVar2 = sub_DllTownmap_000001A0(*(undefined4 *)(param_1 + 0x84));
                (**(code **)(*piVar3 + 4))(piVar3,uVar2);
                sub_DllTownmap_000001C8(((int)0x60004),0,0xffffffff, 0);
                return uRes;
            }
            uRes = 0;
            { int rc = sub_DllTownmap_00000568(param_2,0x10,0); iVar1 = rc; }
            if (iVar1 != 0) {
                iVar1 = sub_DllTownmap_000001A0(*(undefined4 *)(param_1 + 0x84));
                uVar2 = *(undefined4 *)(data_DllTownmap_0000EC20 + iVar1 * 4);
                iVar1 = sub_DllTownmap_00000410(*(undefined4 *)(param_1 + 0x88),uVar2);
                if (iVar1 != 0) {
                    (**(code **)**(undefined4 **)(param_1 + 0x8c))(*(undefined4 **)(param_1 + 0x8c),uVar2);
                    *(undefined1 *)(param_1 + 0x7d) = uRes;
                }
                return uRes;
            }
            uRes = 1;
        }
    }
    return uRes;
}
