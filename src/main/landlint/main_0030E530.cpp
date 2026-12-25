//! 0x0030E530 sub_main_0030E530
#include "types.h"
#include "nw_gfx_Result.h"

extern u32 (*data_0062C274[2])(u32 *data);

//! 0x0030E530 sub_main_0030E530
extern "C" u32 sub_main_0030E530(u32 *const *self) {
    nw::gfx::Result result;
    u32 *data = *self;
    switch (*data) {
    case 0x80000000:
        result.m_Code |= data_0062C274[0](data);
        break;
    case 0x40000000:
        result.m_Code |= data_0062C274[1](data);
        break;
    }
    return result.m_Code;
}
