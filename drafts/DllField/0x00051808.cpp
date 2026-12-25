//! DllField:0x00051808 sub_DllField_00051808
#include "types.h"
#include "DllField/Unk_0007F2E8.h"
#include "Unk_main_vtable_005DDC80.h"
#include "DllField/Unk_DllField_Cmd51808.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" int sub_DllField_00000BD0(...);
extern "C" int sub_DllField_00001048(...);
extern "C" int sub_DllField_00001C38(...);
extern "C" int sub_DllField_000022E0(...);
extern "C" bool sub_DllField_0007F2E8(...);
extern "C" int sub_DllField_0008BF88(...);
extern "C" undefined4 sub_DllField_00051808(undefined4 param_1,u8 *param_2) {
    const u32 *param_2_t = (const u32 *)param_2;
    bool bVar1;
    int iVar2;
    int iVar3;
    u8 uVar4;
    int iVar5;
    int iVar6;
    int iVar7;
    int r_ = sub_DllField_00001048();
    iVar2 = r_;
    iVar5 = *(int *)(iVar2 + 0xc);
    int iVar5_in = iVar5;
    iVar6 = *(int *)(iVar5_in + 0x48);
    iVar7 = param_2_t[1];
    iVar3 = sub_DllField_00000BD0(*(undefined4 *)(*(int *)(iVar6 + 0x164) + 0xc), r_);
    if (iVar3 == 0) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    if (iVar3 == -500) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        if (*(char *)(iVar3 + 4) != '\x02') {
            sub_DllField_0008BF88 (*(int *)(iVar2 + 0xb7c),*(Unk_main_vtable_005DDC80 **)(iVar3 + 0x1fc), *(undefined4 *)(iVar3 + 0x208),iVar7);
        }
        bVar1 = sub_DllField_0007F2E8(*(Unk_0007F2E8 **)(iVar6 + 0x164));
        uVar4 = 0;
        if (bVar1) {
            do {
                uVar4 = uVar4 + 1;
                bVar1 = sub_DllField_0007F2E8(*(Unk_0007F2E8 **)(iVar6 + 0x164));
            } while (uVar4 < bVar1);
        }
        iVar2 = sub_DllField_00001C38(*(undefined4 *)(*(int *)(iVar5 + 0x1c) + 0x28));
        if (iVar2 == 3) {
            sub_DllField_000022E0(*(undefined4 *)(iVar6 + 0x1a0),iVar7);
        }
    }
    return 0;
}

