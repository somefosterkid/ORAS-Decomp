//! 0x0030C338 sub_main_0030C338
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

template <class P, class A0> static inline int ihvc_0xc(P p, A0 a0) { return (**(code **)(*p + 0xc))(p, a0); }
extern "C" void sub_main_0030C338(int *param_1,u8 *param_2)
{
    u8 *iVar1;
    int iVar2;
    u8 *iVar3;
    u8 *pa;
    u8 *pb;
    u8 *pc;
    int offa;
    int offb;
    int offc;
    int * param_1_l = param_1;
    iVar3 = 0;
    pa = param_2 + 0xc;
    offa = *(int *)pa;
    if (offa != 0 && offa + pa != 0) {
        ihvc_0xc(param_1_l, offa + pa);
    }
    pb = param_2 + 200;
    offb = *(int *)pb;
    if (offb != 0 && offb + pb != 0) {
        ihvc_0xc(param_1_l, offb + pb);
    }
    pc = param_2 + 0xc4;
    offc = *(int *)pc;
    if (offc != 0 && offc + pc != 0) {
        iVar1 = offc + pc + 0x10;
        iVar2 = *(int *)iVar1;
        if (iVar2 != 0 && iVar2 + iVar1 != 0) {
            ihvc_0xc(param_1_l, iVar2 + iVar1);
        }
        offc = *(int *)(param_2 + 0xc4);
        int * arg1_0 = param_1_l;
        if (offc != 0) {
            u8 * val = (param_2 + 0xc4);
            iVar3 = offc + val;
        }
        ihvc_0xc(arg1_0, iVar3);
    }
    (**(code **)(*param_1_l + 0xc))(param_1_l,param_2);
    return;
}
