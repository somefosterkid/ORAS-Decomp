//@flags: fpreg
//! DllField:0x0000DD8C sub_DllField_0000DD8C
#include "types.h"
#include "DllField/Unk_DllField_Sheets_0000DD8C.h"
#include "DllField/sub_DllField_000004C0.h"
extern "C" void sub_DllField_0000DD8C(Unk_DllField_Sheets_0000DD8C *self) {
    u32 index;
    u32 index2;
    u32 index3;
    u32 index4;
    index4 = 0;
    do {
        index = 0;
        do {
            sub_DllField_000004C0(self->m_10, data_DllField_000FD0D0[index4][index].m_4, 0x60001);
            index += 1;
        } while (index < 0xAU);
        index4 += 1;
    } while (index4 < 3U);
    index2 = 0;
    do {
        sub_DllField_000004C0(self->m_10, data_DllField_000FD670[index2].m_4, 0x60001);
        index2 += 1;
    } while (index2 < 7U);
    index3 = 0;
    do {
        sub_DllField_000004C0(self->m_10, data_DllField_000FD07C[index3].m_0, 0x60001);
        index3 += 1;
    } while (index3 < 3U);
}
