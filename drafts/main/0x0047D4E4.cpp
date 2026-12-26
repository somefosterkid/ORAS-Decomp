//@flags: fpregO2
//! 0x0047D4E4 sub_main_0047D4E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" u8 *sub_main_001235A8(u32 size, void* heap);
extern "C" int *sub_main_0047F1B8(u8 *);
template <class P> static inline int ihvc_0x1c(P p) { return (**(code **)(*p + 0x1c))(p); }
//! 0x0047D4E4 sub_main_0047D4E4
static __forceinline int Value1(u8 *param_1_l_1, s32 num1) { return * ( int * ) ( param_1_l_1 + num1 ); }
static __forceinline int ** Value2(int ivar1_1, int ivar4_1) { return ( int * * ) ( ivar1_1 + ivar4_1 * 4 ); }
extern "C" int sub_main_0047D4E4(u8 *param_1,int *param_2,undefined4 param_3,undefined4 param_4, undefined8 param_5,int param_6)
{
    undefined4 param_4_c = param_4;
    undefined4 param_3_l = param_3;
    int *param_2_s = param_2;
    u8 * param_1_l = param_1;
    int iVar1;
    u8 *iVar2;
    int *piVar3;
    int iVar4;
    iVar4 = 0;
    if (0 < *(short *)(param_1_l + 8)) {
        iVar1 = Value1(param_1_l, 0x10);
        do {
            int held1 = *(int *)(iVar1 + iVar4 * 4);
            if (held1 == 0) {
                int **slot = Value2(iVar1, iVar4);
                iVar2 = sub_main_001235A8(0x6c,param_2);
                if (iVar2 == 0) {
                    piVar3 = (int *)0x0;
                } else {
                    piVar3 = (int *)sub_main_0047F1B8(iVar2);
                }
                if (param_6 == 0) {
                    param_6 = (**(code **)(*param_2 + 0x34))(param_2_s);
                }
                (**(code **)(*piVar3 + 0x2c)) (piVar3,param_1_l,iVar4,param_2_s,param_3_l,param_6,param_4_c,(int)param_5, (int)((ulonglong)param_5 >> 0x20));
                (**(code **)(*piVar3 + 0x1c))(piVar3);
                *slot = piVar3;
                return iVar4;
            }
            iVar4 = iVar4 + 1;
        } while (iVar4 < *(short *)(param_1_l + 8));
    }
    return -1;
}

