//@flags: O2
//! 0x00337A90 sub_main_00337A90
#include "types.h"
#include "main/Unk_Rec337330.h"
extern s32 (*data_005B0D60[])();
extern s32 (*data_005B0D6C[])();
extern "C" void sub_main_00337A90(Unk_Rec337330 *rec, f32 t) {
    f32 lo = rec->m_00;
    f32 hi = rec->m_04;
    if (lo > t) {
        data_005B0D60[reinterpret_cast<const u8 *>(&rec->m_08)[0]]();
    } else if (hi <= t) {
        data_005B0D6C[reinterpret_cast<const u8 *>(&rec->m_08)[1]]();
    }
}
