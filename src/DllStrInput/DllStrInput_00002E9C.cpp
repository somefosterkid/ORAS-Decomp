//@flags: fpreg
//! DllStrInput:0x00002E9C sub_DllStrInput_00002E9C
#include "types.h"
#include "nw/ut/Color.h"
#include "DllStrInput/StrInputHelpers.h"
#include "DllStrInput/sub_DllStrInput_000003F8.h"
extern "C" void sub_DllStrInput_00002E9C(StrInputBufA *self, s32 row, u32 index, s32 value) {
    static nw::ut::Color8 c1(0, 0, 0, 0xFF);
    static nw::ut::Color8 c2(0, 0x80, 0xFF, 0xFF);
    if (value != 0) {
        sub_DllStrInput_000003F8(self->m_4, row, data_DllStrInput_00007154[index], &c2, &c2);
        return;
    }
    sub_DllStrInput_000003F8(self->m_4, row, data_DllStrInput_00007154[index], &c1, &c1);
}
