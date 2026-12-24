//@flags: fpreg
//! DllLangSelect:0x00000E68 sub_DllLangSelect_00000E68
#include "types.h"
#include "DllLangSelect/Unk_DllLangSelect_this_000005D4.h"
extern "C" int sub_DllLangSelect_00000270(int, float *);
extern "C" int sub_DllLangSelect_00000278(int, int);
extern "C" u32 sub_DllLangSelect_00000E68(Unk_DllLangSelect_this_000005D4 *self, u32 value)
{
    float color[4];
    color[0] = 0.0f;
    color[1] = 0.0f;
    color[2] = 0.0f;
    color[3] = 1.0f;
    sub_DllLangSelect_00000270(2, color);
    sub_DllLangSelect_00000278(2, 8);
    self->m_14 = value;
    return 2;
}
