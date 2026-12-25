//@flags: fpreg
//! 0x003CC610 sub_main_003CC610
#include "Vec3.h"
#include "gdata/main/glob_Unk_data_0058201C.h"

extern "C" s32 sub_main_003CC610(u32 index, Vec3 *out)
{
    if (index >= 0x55) {
        return 0;
    }
    Unk_data_0058201C *entry = &data_0058201C[index];
    out->y = entry->m_C;
    out->x = entry->m_4 * 18 + 9;
    out->z = entry->m_8 * 18 + 9;
    return 1;
}
