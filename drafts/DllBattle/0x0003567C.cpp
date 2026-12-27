//! DllBattle:0x0003567C sub_DllBattle_0003567C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllBattle_000003A8(...);
extern "C" undefined4 sub_DllBattle_0005F938(int param_1,uint param_2);
extern u8 data_000E0BA4[];
template <class P> static inline int ihvc_0x78(P p) { return (**(code **)(*p + 0x78))(p); }
//! DllBattle:0x0003567C sub_DllBattle_0003567C
static __forceinline code * Value1(int *c38_0_1) { code *r = * ( code * * ) ( * c38_0_1 + 0xb8 ); return r; }
extern "C" void sub_DllBattle_0003567C(int param_1,undefined1 *param_2)
{
    int param_1_s = param_1;
    undefined1 uVar1;
    code *pcVar5;
    char *pcVar7;
    *param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 1;
    int * c10_0 = *(int **)(param_1_s + 4);
    int iVar2 = (**(code **)(*c10_0 + 100))(*(int **)(param_1_s + 4));
    int h3 = param_1_s;
    if (!(((iVar2 == 1) && (iVar2 = ihvc_0x78(*(int **)(param_1_s + 4)), iVar2 != 0)) && (iVar2 = (**(code **)(**(int **)(param_1_s + 4) + 0x60))(*(int **)(param_1_s + 4)), iVar2 == 2 || iVar2 == 3))) {
        uVar1 = 0;
    } else {
        {
            s32 h1 = param_1_s + 4;
            int * c13_0 = *(int **)(h1);
            iVar2 = (**(code **)(*c13_0 + 0x50))(*(int **)(h3 + 4));
        }
        if (!(iVar2 == 0)) {
            uVar1 = 1;
        } else {
            uVar1 = 2;
        }
    }
    const u64 * h5 = (const u64 *)(data_000E0BA4 + 0x74);
    param_2[1] = uVar1;
    uint uVar6 = 0;
    u64 stk = *h5;
    param_2[8] = ((const u8 *)&stk)[(uint)*(byte *)(param_1_s + 0x78)];
    do {
        if (!(uVar6 < 6)) {
            sub_DllBattle_000003A8(0, 0, 0);
        }
        iVar2 = uVar6 * 5 + param_1_s;
        int h0 = iVar2;
        {
            int sb0 = h0 + 0x8;
            pcVar7 = (char *)(((s32) (sb0 + 0x0)));
            if (*pcVar7 == '\0') {
                {
                    int * c35_0 = *(int **)(param_1_s + 4);
                    pcVar5 = *(code **)(*c35_0 + 0xb4);
                }
            } else {
                {
                    int * c38_0 = *(int **)(param_1_s + 4);
                    pcVar5 = Value1(c38_0);
                }
            }
            uint uVar3 = (*pcVar5)();
            uint uVar6_t95 = uVar6;
            param_2[uVar6_t95 * 8 + 0xc] = *(byte *)(sb0 + 0x2) < uVar3;
        }
        if (!(uVar6 < 6)) {
            {
                s32 arg1_2 = 0;
                s32 arg1_1 = 0;
                s32 arg1_0 = 0;
                sub_DllBattle_000003A8(arg1_0, arg1_1, arg1_2);
            }
        }
        param_2[uVar6 * 8 + 0xd] = *pcVar7;
        undefined4 uVar4 = sub_DllBattle_0005F938(param_1,uVar6);
        {
            undefined1 * h4 = param_2 + uVar6 * 8 + 0x10;
            undefined4 *at_0 = (undefined4 *)(h4);
            *at_0 = uVar4;
        }
        s32 h6 = uVar6 + 1 & 0xff;
        uVar6 = h6;
    } while ((u16)uVar6 < 6);
    return;
}
