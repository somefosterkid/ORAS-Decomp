//! DllSangoZukan:0x000116F8 sub_DllSangoZukan_000116F8
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_this_000116F8.h"
extern "C" Unk_DllSangoZukan_KindItem *sub_DllSangoZukan_000116F8(Unk_DllSangoZukan_this_000116F8 *self, const Unk_DllSangoZukan_KindKey &key) {
    for (s32 i = 0; i < self->m_10; i++) {
        Unk_DllSangoZukan_KindItem *item = &self->m_1C[i];
        if ((item->m_10 != 0 || item->m_11 != 0) && item->m_key == key) {
            return &self->m_1C[i];
        }
    }
    return 0;
}
