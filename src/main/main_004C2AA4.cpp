//! 0x004C2AA4 sub_main_004C2AA4
#include "types.h"
#include "main/Unk_SndParamBlock.h"

class Unk_main_vtable_005DC990;

extern "C" s32 sub_main_004C2AA4(Unk_main_vtable_005DC990 *self, Unk_SndParamBlock *out, const Unk_SndParamBlock *in) {
    s32 flags = out->body.flags;
    Unk_SndParamValues *dst = &out->body.values;
    const Unk_SndParamBody *src = &in->body;  // needed for the match
    s32 mask = in->body.flags;
    const Unk_SndParamValues *values = &src->values;
    if (mask & ~flags & 1) {
        flags |= 1;
        dst->m_0 = values->m_0;
    }
    if (mask & ~flags & 2) {
        flags |= 2;
        dst->m_4 = values->m_4;
    }
    if (mask & ~flags & 4) {
        flags |= 4;
        dst->m_8 = values->m_8;
    }
    if (mask & ~flags & 8) {
        flags |= 8;
        dst->m_c = values->m_c;
    }
    out->body.flags = flags;
    if (!(0xF & ~flags)) {
        return 1;
    }
    return 0;
}
