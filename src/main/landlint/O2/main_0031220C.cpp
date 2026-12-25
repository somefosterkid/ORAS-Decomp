//@flags: O2
//! 0x0031220C sub_main_0031220C
#include "types.h"
#include "Unk_main_0031220C.h"
#include "nw_gfx_ResPtr.h"
#include "nw_gfx_ResGroupSet_g6t906.h"

static inline Unk_31220C_Res *Unk_31220C_Get(Unk_31220C_Res *res) {
    return (res != 0 && (~res->m_0 & 0x400000a2) != 0) ? 0 : res;
}

static inline void Unk_31220C_Release(const void *p) {
    nw::gfx::ResTypedHandle ref;
    ref.m_Data = static_cast<nw::gfx::ResTypedData *>(const_cast<void *>(p));
    if (p != 0) {
        sub_main_0030E580(&ref);
    }
}

extern "C" void sub_main_0031220C(Unk_31220C_Owner *self) {
    Unk_31220C_Res *res = Unk_31220C_Get(self->m_0);
    if (res != 0) {
        Unk_31220C_Release(nw::gfx::ResOffsetHandle<const void>(&res->m_118.m_offset).m_Data);
        const Unk_31220C_Sub *sub = static_cast<const Unk_31220C_Sub *>(nw::gfx::ResOffsetHandle<const void>(&res->m_11C.m_offset).m_Data);
        if (sub != 0) {
            Unk_31220C_Release(nw::gfx::ResOffsetHandle<const void>(&sub->m_8.m_offset).m_Data);
        }
    }
}
