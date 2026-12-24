//! DllTitle:0x0001C9B8 sub_DllTitle_0001C9B8
#include "types.h"
#include "Vec3.h"

extern s32 data_DllTitle_00022D88[2];
extern "C" s32 Unk_DllTitle_ReturnZero(void);

extern "C" void sub_DllTitle_0001C9B8(void)
{
    Unk_DllTitle_ReturnZero();
    data_DllTitle_00022D88[0] = 0;
    data_DllTitle_00022D88[1] = 0;
}
