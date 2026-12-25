//! DllGts:0x00010B2C sub_DllGts_00010B2C
#include "types.h"
#include "Unk_main_vtable_005E1930.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllGts_000001FC(int, int, int, int);
extern "C" int sub_DllGts_00000294(int, int);
extern "C" int *sub_DllGts_00000354(int, int, Unk_main_vtable_005E1930 *);
extern "C" int sub_DllGts_00000364(int, int *);
extern "C" uint sub_DllGts_00000784(int);
extern "C" int sub_DllGts_00000C2C(int, int);
extern "C" int sub_DllGts_00000C34(int, uint *, int *, int);
extern "C" int sub_DllGts_00000C3C(int, Unk_main_vtable_005E1930 *, int, int, int);
extern "C" void sub_DllGts_00010B2C(Unk_main_vtable_005E1930 *param_1,u8 *param_2,undefined4 param_3, undefined4 param_4,uint *param_5,int *param_6)
{
    int iVar1;
    uint uVar2;
    int *piVar3;
    if (*param_5 != 0xfe) {
        iVar1 = sub_DllGts_00000C2C(param_3,*(undefined4 *)(param_2 + 4));
        if (iVar1 != 0) {
            uVar2 = *param_5;
        }
        else {
            uVar2 = 0xfe;
            *param_5 = 0xfe;
        }
        if (iVar1 != 0 && uVar2 != 0xfe) {
            if (!(0x1F <= uVar2)) {
                sub_DllGts_00000C34(param_3,param_5,param_6,*(undefined4 *)(param_2 + 4));
                sub_DllGts_00000C3C(param_3,param_1,*param_5,*param_6,*(undefined4 *)(param_2 + 4));
                return;
            }
            sub_DllGts_000001FC(0,0,0,param_4);
            return;
        }
    }
    uVar2 = sub_DllGts_00000784(param_4);
    if (uVar2 < 6) {
        iVar1 = sub_DllGts_00000294(0x10,*(undefined4 *)(param_2 + 4));
        if (iVar1 == 0) {
            piVar3 = (int *)0x0;
        }
        else {
            piVar3 = (int *)sub_DllGts_00000354(iVar1,*(undefined4 *)(param_2 + 4),param_1);
        }
        sub_DllGts_00000364(param_4,piVar3);
        iVar1 = sub_DllGts_00000784(param_4);
        *param_6 = iVar1 + -1;
        if (piVar3 == (int *)0x0) {
            return;
        }
        /* WARNING: Could not recover jumptable at 0x00010c30. Too many branches */
        /* WARNING: Treating indirect jump as call */
        (**(code **)(*piVar3 + 8))(piVar3);
        return;
    }
    *param_5 = 0;
    sub_DllGts_00000C34(param_3,param_5,param_6,*(undefined4 *)(param_2 + 4));
    sub_DllGts_00000C3C(param_3,param_1,*param_5,*param_6,*(undefined4 *)(param_2 + 4));
    return;
}

