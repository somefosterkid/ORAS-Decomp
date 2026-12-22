//! 0x0044E830 sub_main_0044E830
#include "types.h"
#include "main/Unk_main_0044E830.h"
#include "main/sub_main_0014EA9C.h"
extern s32 data_005F4F88[];
extern Unk_main_0044E830 *data_00630F2C[];
extern "C" void sub_main_0044E830(u32 index, const Vec3 *pos) {
    if ((u32) data_005F4F88[3] <= index) {
        sub_main_0014EA9C(0, 0, 0);
        return;
    }
    Unk_main_0044E830 *entry = data_00630F2C[index];
    if ((entry->m_18 == 2 || entry->m_18 == 4) && entry->m_19 == 1) {
        entry->m_38 = *pos;
        entry->m_1C |= 0x40;
    }
}
