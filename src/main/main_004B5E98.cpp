//@flags: fpregO2
//! 0x004B5E98 sub_main_004B5E98
#include "types.h"
#include "main/Unk_g6t5039_004B3C50.h"
#include "main/sub_main_002FD140.h"
#include "main/sub_main_004B5778.h"

extern "C" void sub_main_004B5E98(Unk_main_004B5E98 *self, Unk_main_struct_002FD140 *stream) {
    u32 data[2];
    u32 data2[2];
    u32 data3[2];
    u32 data4[2];
    u32 count;
    data[0] = 0;
    data[1] = 0;
    count = self->m_8C;
    data[1] = 0xF02CB;
    if (!(count <= 0x200U)) {
        count = 0x200;
    }
    sub_main_002FD140(stream, data, 8);
    sub_main_004B5778(self, stream, 0x2CC, self->m_88, count);
    data2[0] = data_005B0E24[0];
    data2[1] = 0xF02BF;
    sub_main_002FD140(stream, data2, 8);
    if (self->m_294 <= 0) {
        return;
    } else {
        data3[0] = 0;
    }
    data3[1] = 0xF029B;
    sub_main_002FD140(stream, data3, 8);
    sub_main_004B5778(self, stream, 0x29C, self->m_88, self->m_8C);
    data4[0] = data_005B0E24[2];
    data4[1] = 0xF028F;
    sub_main_002FD140(stream, data4, 8);
}
