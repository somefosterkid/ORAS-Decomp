//! DllSequence:0x0000A3A4 sub_DllSequence_0000A3A4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int _ZdlPv(...);
extern "C" int sub_DllSequence_000002C8(...);
template <class P> static inline int ihvc_0x48(P p) { return (**(code **)(*p + 0x48))(p); }
//! DllSequence:0x0000A3A4 sub_DllSequence_0000A3A4
extern "C" void sub_DllSequence_0000A3A4(u8 *param_1,int *param_2)
{
    {
        int * param_2_l = param_2;
        u8 * param_1_l = param_1;
        u8*param_1_c2 = param_1_l;
        u8 * param_1_c2_t25 = param_1_c2;
        u8*param_1_c = param_1_c2_t25;
        {
            int *piVar1;
            int *piVar2;
            {
                u8 *sb0 = param_1_c + 0xC;
                piVar2 = *(int **)(sb0 + 0x0);
                if (piVar2 != (int *)(sb0 + 0x0)) {
                    piVar1 = (int *)piVar2[-1];
                    do {
                        if (piVar1 == param_2_l) {
                            if (piVar2[-2] != 0) {
                                int * piVar2_in = piVar2;
                                ihvc_0x48(piVar1);
                                if (piVar2_in[-4] != 0) {
                                    _ZdlPv();
                                    piVar2_in[-4] = 0;
                                }
                                if ((int *)piVar2_in[-2] != (int *)0x0) {
                                    (**(code **)(*(int *)piVar2_in[-2] + 4))();
                                    piVar2_in[-2] = 0;
                                }
                            }
                            int *node = piVar2 + -4;
                            {
                                u8* ha = param_1_c + 8;
                                sub_DllSequence_000002C8(ha,piVar2);
                            }
                            if (node == (int *)0x0) {
                                return;
                            }
                            _ZdlPv(node);
                            return;
                        }
                    } while (piVar2 != (int *)(sb0 + 0x0));
                }
            }
        }
    }
    return;
}

