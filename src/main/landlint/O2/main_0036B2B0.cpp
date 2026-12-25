//@flags: O2
//! 0x0036B2B0 sub_0036B2B0
#include "types.h"
#include "HeapNew.h"
#include "main/sub_001F3908.h"
#include "main/sub_001F393C.h"
#include "main/sub_001F3A28.h"
#include "main/sub_001F3960.h"
#include "main/sub_001F38BC.h"
#include "main/Unk_FactorySlot.h"

static inline void* AllocObj(Unk_main_Heap* heap, u32 size) {
    s32 k = -4;
    return sub_0012BB30(heap, size, k, 1);
}

void sub_0036B2B0(Unk_FactorySlot* self, Unk_main_Heap* heap) {
    u32 t = *self->m_4 & 0xF0;
    self->m_c = t;
    switch (t) {
    case 0x10:
        self->m_10.m_10 = static_cast<Unk_main_struct_001F21B8*>(AllocObj(heap, 0x18));
        sub_main_001F3908(self->m_10.m_10, *self->m_0);
        break;
    case 0x20:
        self->m_10.m_20 = static_cast<Unk_main_001F3A28*>(AllocObj(heap, 0x220));
        sub_main_001F3A28(self->m_10.m_20, *self->m_0);
        break;
    case 0x30:
        self->m_10.m_30 = static_cast<Unk_main_001F393C*>(AllocObj(heap, 0x10));
        sub_main_001F393C(self->m_10.m_30, *self->m_0);
        break;
    case 0x40: {
        s32 val_2 = 0x8A8;
        self->m_10.m_40 = static_cast<Unk_main_001F38BC*>(AllocObj(heap, val_2));
        sub_main_001F38BC(self->m_10.m_40, *self->m_0);
        break;
    }
    case 0x50: {
        s32 val = 0x902C;
        self->m_10.m_50 = static_cast<Unk_main_001F3960*>(AllocObj(heap, val));
        sub_main_001F3960(self->m_10.m_50, *self->m_0);
        break;
    }
    }
}
