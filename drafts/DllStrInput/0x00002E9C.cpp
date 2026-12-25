//@flags: fpreg
//! DllStrInput:0x00002E9C sub_DllStrInput_00002E9C
#include "types.h"
#include "nw/ut/Color.h"
#include "DllStrInput/Unk_DllStrInput_struct_00002E9C.h"
extern "C" void sub_DllStrInput_000003F8(u32, s32, void *, const nw::ut::Color8 *, const nw::ut::Color8 *);
extern "C" void *data_DllStrInput_00007154[];
extern "C" void sub_DllStrInput_00002E9C(Unk_DllStrInput_struct_00002E9C *self, s32 arg1, s32 arg2, s32 arg3) {
    static nw::ut::Color8 c1(0, 0, 0, 0xFF);
    static nw::ut::Color8 c2(0, 0x80, 0xFF, 0xFF);
    if (arg3 != 0) {
        sub_DllStrInput_000003F8(self->m_4, arg1, data_DllStrInput_00007154[arg2], &c2, &c2);
        return;
    }
    sub_DllStrInput_000003F8(self->m_4, arg1, data_DllStrInput_00007154[arg2], &c1, &c1);
}
