//! DllBox:0x000112B0 sub_DllBox_000112B0
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "proto/sub_DllBox_000001F8.h"
//! DllBox:0x000112B0 sub_DllBox_000112B0
extern "C" u32 sub_DllBox_000112B0(Unk_DllBox_this_000112B0 *self, s32 key) {
    Unk_DllBox_this_000112B0*self_c = self;
    
    u32 n = (self_c->m_24)->m_C;
    for (u32 i = 0; i < n; i++) {
        if ((self_c->m_24)->m_8[i].m_0 == key) return i;
    }
    sub_DllBox_000001F8(0, 0, 0);
    return 0;
}
