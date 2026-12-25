//@flags: fpregO2
//! DllField:0x0008C088 sub_DllField_0008C088
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern u32 data_00672DA0[];
extern undefined4 data_00672DC4[];
extern undefined4 data_00672DEC[];
extern "C" void sub_DllField_0008C088(undefined4 *param_1)
{
    f32 word1;
    u32 c;
    f32 *out = reinterpret_cast<f32 *>(param_1);
    u32 b = data_00672DA0[1];
    c = data_00672DA0[2];
    param_1[0] = ((u32) data_00672DA0[0]);
    param_1[1] = b;
    param_1[2] = c;
    CopyBlockTo<f32, 3>(out + 3, reinterpret_cast<const f32 *>(data_00672DC4));
    f32 * out_in = out;
    CopyBlockTo<f32, 3>(out_in + 6, reinterpret_cast<const f32 *>(data_00672DC4));
    out_in[9] = 0.0f;
    out_in[10] = 0.0f;
    undefined4 * param_1_in = param_1;
    f32 word0 = (f32) (0.7853982f);
    {
        f32 word0_2 = (f32) (0.0f);
        {
            f32 word1_2 = (f32) (1.0f);
            f32 word0_2_in = word0_2;
            out_in[11] = word0_2_in;
            out_in[12] = word1_2;
        }
    }
    {
        CopyBlockTo<f32, 8>(out_in + 13, ((const f32 *) (reinterpret_cast<const f32 *>(data_00672DEC))));
        param_1_in[0x15] = reinterpret_cast<const u32 *>(((const f32 *) (reinterpret_cast<const f32 *>(data_00672DEC))))[8];
    }
    word1 = (f32) (1.0f);
    out_in[22] = word0;
    out_in[23] = word1;
}
