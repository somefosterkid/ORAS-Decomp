//! 0x004B2C04 sub_main_004B2C04
#include "types.h"
#include "nw_gfx_ResDic.h"
extern "C" s32 sub_main_003024B4(const char *a, const char *b);
extern "C" nw::gfx::ResDicEntry *sub_main_004B2C04(nw::gfx::ResDic *dic, const char *name, s32 length) {
    using namespace nw::gfx;
    ResDicData *data = dic->m_Data;
    ResDicEntry *prev = &data->m_Root;
    ResDicEntry *x = &data->m_Root + prev->m_Left;
    while (prev->m_RefBit > x->m_RefBit) {
        prev = x;
        u32 pos = x->m_RefBit >> 3;
        u32 bit = x->m_RefBit & 7;
        if (pos < static_cast<u32>(length) && ((static_cast<s8>(name[pos]) >> bit) & 1)) {
            x = &data->m_Root + x->m_Right;
        } else {
            x = &data->m_Root + x->m_Left;
        }
    }
    const char *found = nw::gfx::ResOffsetOr<const char>(&x->m_NameOffset, 0);
    if (x->m_NameOffset != 0 && sub_main_003024B4(name, found) == 0) {
        return x;
    }
    return 0;
}
