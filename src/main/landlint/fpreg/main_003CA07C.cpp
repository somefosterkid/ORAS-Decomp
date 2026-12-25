//@flags: fpreg
//! 0x003CA07C sub_main_003CA07C
#include "types.h"
#include "main/sub_main_003CA838.h"
#include "main/sub_main_003CA4B8.h"

extern "C" void sub_main_003CA07C(const Unk_main_struct_003CA4B8 *a0, s32 a1, const Unk_main_struct_003CA4B8 *a2, s32 a3, f32 t, const Vec3 *a4, Unk_sub_main_003CA4B8_Arg2 *a5)
{
    Unk_main_struct_003CA4B8 from = *a0;
    Unk_main_struct_003CA4B8 to = *a2;
    if (a1 != 0) {
        sub_main_003CA838(&from, a4);
    }
    if (a3 != 0) {
        sub_main_003CA838(&to, a4);
    }
    sub_main_003CA4B8(&from, &to, a5, t);
}
