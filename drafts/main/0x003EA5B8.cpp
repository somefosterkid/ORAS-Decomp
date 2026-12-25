//! 0x003EA5B8 sub_main_003EA5B8
#include "types.h"
#include "Unk_main_vtable_005DEEC4.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" void sub_main_003EFD18();
extern "C" int _ZN26Unk_main_Resource_003D9F08D1Ev(...);
extern "C" undefined1 * sub_main_00112C08(...);
extern "C" undefined4 sub_main_003D99FC(...);
extern "C" int sub_main_003EA2C8(...);
extern "C" void sub_main_00402CA0(...);
extern "C" void sub_main_0044F0EC(...);
extern "C" void sub_main_0044F2B4(...);
extern "C" uint sub_main_004D8984(...);
extern "C" int * sub_main_0052B114(...);
extern "C" int * sub_main_0052B1FC(...);
//! 0x003EA5B8 sub_main_003EA5B8
extern "C" int sub_main_003E9F5C(...);
extern u8 data_003EFD18[];
extern int data_003EFE60;
static __forceinline bool Step1(int param_1, int *piVar3) {
    bool bVar5;
    bVar5 = *(char *)(*(int *)(param_1 + 0x18) + 0x3c) == '\0';
        if (bVar5) {
            reinterpret_cast<Unk_main_vtable_005DEEC4 *>(piVar3)->vf6(0, 0, 0);
        } else {
            reinterpret_cast<Unk_main_vtable_005DEEC4 *>(piVar3)->vf6(data_003EFE60, 0, param_1);
        }
    return bVar5;
}
extern "C" undefined4 sub_main_003EA5B8(int param_1,int param_2)
{
    uint uVar1;
    int iVar2;
    int *piVar3;
    u8 *uVar4;
    bool bVar5;
    undefined1 auStack_e018 [57344];
    switch (*(undefined4 *)(param_1 + 0x1c)) {
    case 0:
        piVar3 = (int *)sub_main_0052B1FC(*(undefined4 *)(param_2 + 0x18));
        sub_main_00112C08(auStack_e018,0,1);
        sub_main_003D99FC(auStack_e018,*(undefined2 *)(*(int *)(param_1 + 0x18) + 6));
        uVar1 = sub_main_004D8984(*(uint *)(*(int *)(param_2 + 0x1c) + 0x28));
        *(char *)(*(int *)(param_1 + 0x18) + 0x3d) = (char)uVar1;
        uVar1 = sub_main_004D8984((uint)auStack_e018);
        *(char *)(*(int *)(param_1 + 0x18) + 0x3e) = (char)uVar1;
        _ZN26Unk_main_Resource_003D9F08D1Ev(auStack_e018);
        bVar5 = *(char *)(*(int *)(param_1 + 0x18) + 0x3c) == '\0';
        if (bVar5) {
            iVar2 = 0;
        }
        uVar4 =((u8 *)&sub_main_003EFD18);
        (**(code **)(*piVar3 + 0x18))(piVar3,uVar4,0,iVar2);
        (**(code **)(*piVar3 + 0x20))(piVar3,*(undefined1 *)(*(int *)(param_1 + 0x18) + 0x58));
        break;
    case 1:
        iVar2 = sub_main_003EA2C8(param_2,*(undefined4 *)(param_1 + 0x18),param_1 + 0x20, (int)*(char *)(param_1 + 0x24));
        if (iVar2 == 0) {
            return 0;
        }
        if (*(char *)(*(int *)(param_1 + 0x18) + 0x42) == '\0') {
            sub_main_0044F0EC(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24));
        }
        break;
    case 2:
        piVar3 = sub_main_0052B114(*(Unk_main_vtable_005DEEC4 **)(param_2 + 0x18));
        bVar5 = Step1(param_1, piVar3);
        if (bVar5 && *(char *)(*(int *)(param_1 + 0x18) + 0x42) == '\0') {
            sub_main_0044F2B4(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x24));
        }
        break;
    case 4:
        return 1;
    case 3:
        sub_main_00402CA0(*(undefined4 *)(*(int *)(param_2 + 0x1c) + 0x184));
        break;
    default:
        return 0;
    }
    *(int *)(param_1 + 0x1c) = *(int *)(param_2 + 0x1c) + 1;
    return 0x1;
}

