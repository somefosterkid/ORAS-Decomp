//@flags: fpreg
//! 0x00411E1C sub_main_00411E1C
#include "types.h"
#include "main/Unk_main_Directory_00411E1C.h"

//! 0x00411E1C sub_main_00411E1C
extern "C" bool sub_main_00411E1C(s32 *out, const wchar_t *path)
{
    s32* out_c15 = out;
    s32*out_c = out_c15;
    Unk_main_Directory_00411E1C dir;
    s32 result = dir.Open(path);
    if ((s32)(result & 0x80000000) >= 0) {
        dir.Close();
    } else if (out_c == 0) {
        sub_main_0041554C(result);
    }
    return (s32)(result & 0x80000000) >= 0;
}
