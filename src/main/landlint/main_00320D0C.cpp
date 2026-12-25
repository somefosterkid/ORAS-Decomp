//! 0x00320D0C sub_main_00320D0C
#include "types.h"
#include "nw/lyt/TexMap.h"
#include "nw/lyt/MaterialRes.h"

extern "C" void sub_main_00134AD8(nw::lyt::TextureInfo *, const void *, u32, s32);

extern "C" void sub_main_00320D0C(nw::lyt::TextureInfo *out, nw::lyt::ResourceAccessor *acc, const char *name) {
    u32 size = 0;
    nw::lyt::TextureInfo info;
    const void *res = acc->GetResource(0x74696D67, name, &size);
    if (res != 0 && size != 0) {
        sub_main_00134AD8(&info, res, size, 0);
        if (info.m_4 != 0) {
            out->m_width = 0;
            out->m_height = 0;
            out->m_c = 0;
            out->m_e = 0;
            *out = info;
            return;
        }
    }
    out->m_address = 0;
    out->m_4 = 0;
    out->m_width = 0;
    out->m_height = 0;
    out->m_c = 0;
    out->m_e = 0;
}
