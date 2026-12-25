//@flags: fpreg
//! 0x00311754 sub_main_00311754
#include "types.h"
#include "Unk_RelPtrCalls.h"
#include "Unk_main_vtable_005DD974.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_main_00310FC0(u8 *);
extern "C" int sub_main_00310E64(u8 *);
extern "C" int sub_main_00310C80(u8 *);
extern "C" int sub_main_0030E12C(Unk_main_vtable_005DD974 *, uint *, int);
extern "C" int sub_main_00310A98(...);
extern "C" int sub_main_00310C7C(...);
extern "C" int sub_main_00310DD8(...);
//! 0x00311754 sub_main_00311754
extern "C" int sub_main_00311754(u8 *param_1,Unk_main_vtable_005DD974 *param_2,undefined4 param_3)
{
    uint *rp21_0;
    int k47 = 0x0;
    uint uVar1;
    uint* puVar3;
    uint*puVar3_c;
    int iVar2;
    {
        u8* param_1_c;
        param_1_c = param_1;
        uint *puVar4;
        iVar2 = *(int *)(param_1_c + 8);
        puVar3 = (uint *)((Unk_RelPtr *)(param_1_c + 8))->Get();
        puVar3_c = puVar3;
        uint* a_35 = puVar3_c;
        { int rc = sub_main_0030E12C(param_2,a_35,param_3); iVar2 = rc; }
        if ((s32)((u32)iVar2 & 0x80000000) >= 0) {
            puVar4 = puVar3_c;
            if (*puVar3_c == 0x20000004) {
                rp21_0 = puVar3_c + 7;
                uVar1 = rp21_0[0];
                if (uVar1 != 0) {
                    puVar4 = (uint *)(uVar1 + (int)(rp21_0));
                } else {
                    int k47_t53 = k47;
                    puVar4 = (uint *)k47_t53;
                }
            }
            uVar1 = *puVar4;
            switch (uVar1) {
            case 0x20000009:
                {
                    sub_main_00310E64(param_1_c);
                }
                break;
            case 0x20000011:
                {
                    sub_main_00310C80(param_1_c);
                }
                break;
            case 0x20000021:
                {
                    sub_main_00310FC0(param_1_c);
                }
                break;
            }
        }
    }
    return iVar2;
}

