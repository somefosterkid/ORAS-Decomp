//! DllField:0x0004B1C8 sub_DllField_0004B1C8
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
extern "C" void sub_DllField_0008F0B4(u32, float *);
//! DllField:0x0004B1C8 sub_DllField_0004B1C8
extern "C" bool sub_DllField_0004B1C8(u32 a, u32 b)
{
    float margin = 2.0f;
    float pa[3];
    float pb[3];
    sub_DllField_0008F0B4(a, pa);
    sub_DllField_0008F0B4(b, pb);
    return pa[0] + margin >= pb[0] - 9.0f && pa[2] + margin >= pb[2] - 9.0f &&
           pa[0] - margin < pb[0] + 9.0f && pa[2] - margin < pb[2] + 9.0f;
}
