//@flags: fpreg
//! DllTitle:0x000109FC sub_DllTitle_000109FC
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllTitle_0001003C(...);
static inline int ihget_llTitle_000109FC_0_c(int p) { return *(int *)(p + 0x18); }
static inline int ihget_llTitle_000109FC_1_c(int p) { return *(int *)(p + 0x10); }
static inline int ihget_llTitle_000109FC_2_c(int p) { return *(int *)(p + 0x48); }
static inline int ihget_llTitle_000109FC_3_c(int p) { return *(int *)(p + 8); }
static __forceinline int Value1(int p_1) { int r = * ( int * ) ( p_1 + 0xc ); return r; }
static inline int ihget_llTitle_000109FC_5_c(int p) { return Value1(p); }
static inline int ihget_llTitle_000109FC_6_c(int p) { return *(int *)(p + 4); }
extern "C" undefined4 sub_DllTitle_000109FC(u8 *param_1)
{
    u8 *param_1_c2 = param_1;
    u8 *param_1_c = param_1_c2;
    int iVar1;
    undefined4 *puVar2;
    int iVar3;
    int iVar4;
    int iVar5;
    undefined4 *puVar6;
    undefined4 uVar7;
    int iStack_28;
    int iStack_24;
    {
        u8 *sb0 = param_1_c + 0x141C;
        uVar7 = 1;
        if ((iVar3 = *(int *)(*(int *)(sb0 + 0x14) + 8)) != *(int *)(sb0 + 0x14)) {
            do {
                iVar1 = ihget_llTitle_000109FC_0_c(iVar3);
                iVar5 = ihget_llTitle_000109FC_1_c(iVar1);
                iVar4 = ihget_llTitle_000109FC_2_c(iVar5);
                if (iVar4 != 0) {
                    iVar1 = ihget_llTitle_000109FC_3_c(iVar4);
                }
                int h0 = iVar5;
                if (iVar4 != 0 && iVar1 != 0) {
                    iStack_28 = h0 + 0x44;
                    iStack_24 = h0 + 0x54;
                    iVar1 = sub_DllTitle_0001003C(h0 + 0x2c,&iStack_28,&iStack_24, h0 + 0x2c);
                    puVar6 = (undefined4 *)(h0 + 0x44);
                    puVar2 = (undefined4 *)puVar6[2];
                    if (iVar1 == 0) {
                        uVar7 = 0;
                    }
                    if (puVar2 == (undefined4 *)0x0 || puVar2 == puVar6) {
                        if (puVar6[1] != 0) {
                            (**(code **)(*(int *)*puVar6 + 4))((int *)*puVar6);
                        }
                    } else {
                        puVar2[3] = puVar6[3];
                        ((undefined4 *)puVar6[3])[2] = puVar6[2];
                        puVar6[2] = 0;
                        puVar6[3] = 0;
                    }
                    puVar6[1] = 0;
                    *(undefined4 **)(puVar6 + 3) = puVar6;
                    *(undefined4 **)(puVar6 + 2) = puVar6;
                    *(undefined1 *)(iVar4 + 0x11) = 1;
                }
                iVar1 = ihget_llTitle_000109FC_5_c(iVar3);
                if (!(ihget_llTitle_000109FC_5_c(iVar3) == 0)) {
                    do {
                        iVar3 = iVar1;
                        iVar1 = ihget_llTitle_000109FC_3_c(iVar3);
                    } while (ihget_llTitle_000109FC_3_c(iVar3) != 0);
                } else {
                    iVar1 = ihget_llTitle_000109FC_6_c(iVar3);
                    if (iVar3 == ihget_llTitle_000109FC_5_c(iVar1)) {
                        do {
                            iVar3 = iVar1;
                            iVar1 = ihget_llTitle_000109FC_6_c(iVar3);
                        } while (iVar3 == ihget_llTitle_000109FC_5_c(iVar1));
                    }
                    if (ihget_llTitle_000109FC_5_c(iVar3) != iVar1) {
                        iVar3 = iVar1;
                    }
                }
            } while (iVar3 != *(int *)(sb0 + 0x14));
        }
    }
    return uVar7;
}
