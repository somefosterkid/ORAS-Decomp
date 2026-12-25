//@flags: fpreg
//! DllNuts:0x00006A70 sub_DllNuts_00006A70
#include "types.h"
#include "DllNuts/Unk_f_DllNuts_00004CCC_Arg0.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" undefined4 sub_DllNuts_000001D8(...);
extern "C" int sub_DllNuts_000001E0(...);
extern "C" int sub_DllNuts_000002D8(...);
extern "C" int sub_DllNuts_000003E8(...);
extern "C" undefined4 sub_DllNuts_00000400(...);
extern "C" undefined4 sub_DllNuts_00000408(...);
extern "C" int sub_DllNuts_00000410(...);
extern "C" int sub_DllNuts_00000418(...);
extern "C" int sub_DllNuts_00000420(...);
extern "C" int sub_DllNuts_00000428(...);
extern "C" int sub_DllNuts_00000540(...);
extern "C" int sub_DllNuts_00000680(...);
extern "C" void sub_DllNuts_00004354(...);
extern "C" void sub_DllNuts_00004B10(...);
extern "C" void sub_DllNuts_00004C80(...);
extern "C" void sub_DllNuts_00004CCC(...);
extern "C" void sub_DllNuts_000054A0(...);
extern "C" void sub_DllNuts_00007010(...);
static __forceinline void SetFlag(u8 &d, const bool &v) { d = v; }
extern "C" undefined4 sub_DllNuts_00006A70(u8 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)
{
    int iVar1;
    undefined4 uVar2;
    undefined4 uVar3;
    int iVar4;
    sub_DllNuts_00004C80(*(undefined4 *)(param_1 + 0x6c),0,param_3,param_4);
    sub_DllNuts_00004CCC(*(Unk_f_DllNuts_00004CCC_Arg0 **)(param_1 + 0x84),2);
    iVar1 = *(int *)(param_1 + 0x8c);
    if (*(char *)(iVar1 + 0x1c) == '\0') {
        int iVar6 = iVar1;
        sub_DllNuts_000054A0(*(u32 *)((u8 *)param_1 + 0x8C));
        sub_DllNuts_00000540(*(undefined4 *)(iVar6 + 0x10));
        if (*(char *)(*(int *)(param_1 + 0x8c) + 0x1c) == '\x01') {
            iVar4 = *(int *)(param_1 + 0x84);
            int iVar5 = iVar4 + 0x2c;
            uVar2 = sub_DllNuts_00000400(*(undefined4 *)(iVar4 + 0x3c));
            uVar3 = sub_DllNuts_00000408(*(undefined4 *)(iVar4 + 0x3c));
            sub_DllNuts_00000410(0,uVar2,uVar3,0,0);
            iVar1 = sub_DllNuts_00000418(*(undefined4 *)(iVar4 + 0x38),0xc);
            if (iVar1 != 0) {
                sub_DllNuts_00000420(*(undefined4 *)(iVar4 + 0x38), 0xc, 0);
                sub_DllNuts_00000428(*(undefined4 *)(iVar5 + 0xc),0);
            }
        }
    } else {
        if (!(*(char *)(*(int *)(param_1 + 0x70) + 0x30) == '\t')) {
            sub_DllNuts_00000540(*(undefined4 *)(iVar1 + 0x10));
            iVar1 = *(int *)(param_1 + 0x70);
            {
                int k0 = 2;
                int k1 = 0;
                int k2 = 0;
                sub_DllNuts_00004B10(iVar1,k0,k1,k2);
            }
            uVar2 = sub_DllNuts_000001D8(*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18),1);
            sub_DllNuts_000001E0 (*(undefined4 *)(iVar1 + 0xc),uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x1c));
            uVar2 = *(undefined4 *)(iVar1 + 0xc);
            sub_DllNuts_00000540(uVar2);
        } else {
            sub_DllNuts_00000540(*(undefined4 *)(iVar1 + 0x10));
            uVar2 = ((undefined4)0x100035);
            iVar1 = *(int *)(param_1 + 0x70);
            if (*(int *)(iVar1 + 0x2c) == 0) {
                if (*(int *)(*(int *)(param_1 + 0x84) + 0x30) == -1) {
                    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x30) = 0;
                    sub_DllNuts_000002D8(uVar2,0,0xffffffff, 0);
                }
                if (*(int *)(*(int *)(param_1 + 0x84) + 0x5c) == -1) {
                    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x5c) = 0;
                    sub_DllNuts_000002D8(uVar2,0,0xffffffff, 0);
                }
                if (*(int *)(*(int *)(param_1 + 0x84) + 0x88) == -1) {
                    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x88) = 0;
                    sub_DllNuts_000002D8(uVar2,0,0xffffffff, 0);
                }
                if (*(int *)(*(int *)(param_1 + 0x84) + 0x30) != 10) {
                    return 8;
                }
                sub_DllNuts_000003E8(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0xc),0,1);
                const bool &end = true;
                sub_DllNuts_00004354(param_1);
                sub_DllNuts_00007010(param_1);
                SetFlag(param_1[0x48], end);
                return 2;
            }
            if (*(int *)(iVar1 + 0x2c) == 1) {
                sub_DllNuts_00004354(param_1);
                sub_DllNuts_00000680(0x3c);
                return 9;
            }
            {
                int k0 = 3;
                int k1 = 0;
                int k2 = 0;
                sub_DllNuts_00004B10(iVar1,k0,k1,k2);
            }
            uVar2 = sub_DllNuts_000001D8(*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x18),1);
            sub_DllNuts_000001E0 (*(undefined4 *)(iVar1 + 0xc),uVar2,*(undefined4 *)(*(int *)(iVar1 + 0x14) + 0x1c));
            uVar2 = *(undefined4 *)(iVar1 + 0xc);
            sub_DllNuts_00000540(uVar2);
        }
    }
    return 8;
}
