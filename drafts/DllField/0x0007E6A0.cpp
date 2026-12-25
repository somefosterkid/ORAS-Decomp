//@flags: fpreg
//! DllField:0x0007E6A0 sub_DllField_0007E6A0
#include "types.h"
extern "C" int sub_DllField_00001EB8(void *a0, s32 a1); // protovar: shared header include/DllField/sub_DllField_00001EB8.h
extern "C" int sub_DllField_00001EC8(float a0, void *a1); // protovar: shared header include/DllField/sub_DllField_00001EC8.h
#include "DllField/Unk_DllField_this_00038CF8.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00001EB0(Unk_DllField_this_00038CF8 *, uint);

extern "C" float sub_DllField_00001EC0(void);

extern "C" void sub_DllField_00084114(Unk_DllField_this_00038CF8 *);
extern "C" void sub_DllField_0007E6A0(Unk_DllField_this_00038CF8 *param_1, uint param_2)
{
    float fVar1;
    if ((param_1->m_224 != 0) && (0 < param_1->m_23C >> 8)) {
        if (param_1->m_1D8 != 0) {
            if (!((param_1->m_23E & 0xff) == 0)) {
                sub_DllField_00001EB0(param_1, param_2);
                param_1->m_23E = 0;
            } else {
                float scale = 0.125f;
                if (*(u8 *)&param_1->m_23C == 1) {
                    fVar1 = (float)sub_DllField_00001EC0();
                    f32 k = 0.3f;
                    sub_DllField_00001EC8((fVar1 * 0.1f + k) * scale,param_1);
                } else {
                    sub_DllField_00001EB8(param_1, 0);
                }
            }
        }
        *(undefined1 *)&param_1->m_23C = 7;
        param_1->m_224 = 0;
        param_1->m_228 = (void *)0x0;
        param_1->m_23C = param_1->m_23C & ~0xff00;
    }
    param_1->m_224 = param_2;
    param_1->m_228 = (void *)0x0;
    sub_DllField_00084114(param_1);
    return;
}
