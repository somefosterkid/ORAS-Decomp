//! 0x0030F20C sub_main_0030F20C
#include "types.h"
#include "nw_gfx_Result.h"

extern u32 (*data_006172EC[2])(u32 *data, s32 a, s32 b);

//! 0x0030F20C sub_main_0030F20C
extern "C" u32 sub_main_0030F20C(u32 *const *self, s32 a, s32 b) {
    nw::gfx::Result result;
    u32 *data = *self;
    switch (*data) {
    case 0x80000000:
        result.m_Code |= data_006172EC[0](data, a, b);
        break;
    case 0x40000000:
        result.m_Code |= data_006172EC[1](data, a, b);
        break;
    }
    return result.m_Code;
}
