//@flags: fpreg
//! DllField:0x000A36DC sub_DllField_000A36DC
#include "types.h"
#include "Vec3.h"
#include "InlineCopy.h"
extern "C" s32 sub_DllField_000001E0(...);
extern "C" s32 sub_DllField_000001E8(...);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" const Vec3 *sub_DllField_00000B78(u32 dir);
extern s32 data_DllField_00141690[];
extern Vec3 data_DllField_00000000[4];
extern s32 data_DllField_001416A0;
// gives the offset and the position of one of the four directions 4..7; the offsets are made at first use
extern "C" void sub_DllField_000A36DC(u32 dir, Vec3 *offset, Vec3 *pos) {
    if (!(data_DllField_00141690[4] & 1) && sub_DllField_000001E0(&data_DllField_001416A0) != 0) {
        data_DllField_00000000[0].Set(18.0f, 0.0f, 18.0f);
        data_DllField_00000000[1].Set(0.0f, 0.0f, 18.0f);
        data_DllField_00000000[2].Set(18.0f, 0.0f, 0.0f);
        data_DllField_00000000[3].Set(0.0f, 0.0f, 0.0f);
        sub_DllField_000001E8(&data_DllField_001416A0);
    }
    if (dir - 4 < 4) {
        *offset = data_DllField_00000000[dir - 4];
        *pos = *sub_DllField_00000B78(dir);
        return;
    }
    sub_DllField_00000330(0, 0, 0);
}
