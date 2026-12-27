//@flags: fpreg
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
    u32 h4;
    u8 * h3 = param_2;
    u8 *pc;
    int iVar2;
    u8 *iVar3;
    u8 *pb;
    int offa;
    int offb;
    int offc;
    u8 * h10 = param_2;
    u8 * pa = h10 + 0xc;
    offa = *(int *)pa;
    h10 = pa;
    iVar3 = 0;
    if (offa != 0 && offa + h10 != 0) {
        u8 * h11 = offa + h10;
        ihvc_0xc(param_1, h11);
    }
    pb = h3 + 200;
    h4 = *(int *)pb;
    offb = h4;
    bool h5 = offb != 0 && offb + pb != 0;
    int * h0 = param_1;
    if (h5) {
        ihvc_0xc(h0, offb + pb);
    }
    pc = param_2 + 0xc4;
    u8 * h1 = param_2;
    int h8 = *(int *)pc;
    offc = h8;
    if (offc != 0 && offc + pc != 0) {
        u8 * h6 = offc + pc + 0x10;
        u8 * iVar1 = h6;
        iVar2 = *(int *)iVar1;
        h10 = iVar1;
        bool h12 = iVar2 != 0 && iVar2 + h10 != 0;
        int * h7 = param_1;
        if (h12) {
            ihvc_0xc(h7, iVar2 + h10);
        }
        offc = *(int *)(h1 + 0xc4);
        int * arg1_0 = param_1;
        h6 = h1 + 0xc4;
        if (offc != 0) {
            param_2 = h6;
            h3 = (param_2);
            u8 * h2 = h3;
            pb = h2;
            iVar3 = offc + pb;
        }
        ihvc_0xc(arg1_0, iVar3);
    }
    (**(code **)(*param_1 + 0xc))(param_1,h1);
    return;
}
