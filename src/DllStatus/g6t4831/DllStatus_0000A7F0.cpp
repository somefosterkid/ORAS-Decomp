//! DllStatus:0x0000A7F0 sub_DllStatus_0000A7F0
#include "types.h"
#include "DllStatus/StatusTopOps.h"
#include "DllStatus/sub_DllStatus_00000AA8.h"
#include "DllStatus/sub_DllStatus_00000AB0.h"
static inline bool IsDone(StatusTopList *p) {
    if (p->m_2c == 0) {
        return p->m_20 == 2;
    }
    return false;
}
static inline bool IsDone(Unk_DllStatus_ListPage *p) {
    if (p->m_state == 0) {
        return p->m_20 == 2;
    }
    return false;
}
extern "C" s32 sub_DllStatus_0000A7F0(Unk_DllStatus_vtable_000113BC *self) {
    switch (self->m_90) {
    case 0:
        sub_DllStatus_00000AB0(2, 0, 2, 0);
        self->m_90 += 1;
        return 0;
    case 1: {
        if (sub_DllStatus_00000AA8() == 0) return 0;
        Unk_DllStatus_vtable_000113BC_2C *result = self->m_20.m_c;
        if (result != 0) {
            result->m_0 = self->m_7c;
            result->m_4 = IsDone(self->m_5c) || IsDone(self->m_64) || IsDone(self->m_60);
        }
        return 1;
    }
    default:
        sub_DllStatus_00000190(0, 0, 0);
        return 1;
    }
}
