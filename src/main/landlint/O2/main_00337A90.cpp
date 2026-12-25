//@flags: O2
//! 0x00337A90 sub_main_00337A90
#include "types.h"
#include "main/sub_main_00337A90.h"
extern f32 (*data_005B0D60[])();
extern f32 (*data_005B0D6C[])();
extern "C" f32 sub_main_00337A90(Unk_Rec337330 *rec, f32 t) {
    f32 lo = rec->m_00;
    f32 hi = rec->m_04;
    if (lo > t) {
        return data_005B0D60[rec->m_kinds[0]]();
    } else if (hi <= t) {
        return data_005B0D6C[rec->m_kinds[1]]();
    }
    return t;
}
