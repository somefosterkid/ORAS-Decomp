//@flags: fpregO2
//! 0x004B5E98 sub_main_004B5E98
#include "types.h"
#include "main/Unk_g6t5039_004B3C50.h"
#include "main/sub_main_002FD140.h"
#include "main/sub_main_004B5778.h"

extern "C" void sub_main_004B5E98(Unk_main_004B5E98 *self, Unk_main_struct_002FD140 *stream) {
    u32 sp8[2];
    u32 sp10[2];
    u32 sp18[2];
    u32 sp20[2];
    u32 count;
    sp8[0] = 0;
    sp8[1] = 0;
    count = self->m_8C;
    sp8[1] = 0xF02CB;
    if (!(count <= 0x200U)) {
        count = 0x200;
    }
    sub_main_002FD140(stream, sp8, 8);
    sub_main_004B5778(self, stream, 0x2CC, self->m_88, count);
    sp10[0] = data_005B0E24[0];
    sp10[1] = 0xF02BF;
    sub_main_002FD140(stream, sp10, 8);
    if (self->m_294 <= 0) {
        return;
    } else {
        sp18[0] = 0;
    }
    sp18[1] = 0xF029B;
    sub_main_002FD140(stream, sp18, 8);
    sub_main_004B5778(self, stream, 0x29C, self->m_88, self->m_8C);
    sp20[0] = data_005B0E24[2];
    sp20[1] = 0xF028F;
    sub_main_002FD140(stream, sp20, 8);
}
