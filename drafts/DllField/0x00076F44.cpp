//! DllField:0x00076F44 sub_DllField_00076F44
#include "types.h"
#include <math.h>
#include "gdata/main.h"
#include "DllField/Unk_DllField_00076F44.h"

extern "C" s32 sub_DllField_00000D58(void *, Unk_DllField_00076F44_Request *, s32, u8, Unk_DllField_00076F44_Source *);

static __forceinline bool IsSameEntry(const Unk_DllField_00076F44_Entry &a, const Unk_DllField_00076F44_Entry &b, f32 range) {
    if (a.m_0.kind != b.m_0.kind) {
        return false;
    }
    if (a.m_0.kind == 0) {
        return fabsf(a.m_4.x - b.m_4.x) <= range && fabsf(a.m_4.y - b.m_4.y) <= range && range >= fabsf(a.m_4.z - b.m_4.z);
    }
    return a.m_4.id == b.m_4.id && fabsf(a.m_4.z - b.m_4.z) <= range && range >= fabsf(a.m_10 - b.m_10);
}

extern "C" s32 sub_DllField_00076F44(Unk_DllField_00076F44 *self, Unk_DllField_00076F44_Request *request, s32 arg2, u8 arg3) {
    u8 h0_1 = arg3;
    for (u32 i = 0; i < self->m_660; i++) {
        Unk_DllField_00076F44_Request * request_c = request;
        Unk_DllField_00076F44_Request * h2 = request_c;
        Unk_DllField_00076F44_Request * request_c_c = h2;
        if (IsSameEntry(request_c_c->m_8, self->m_4A4[i], data_005A4310) && self->m_654[i] == h0_1) {
            s32 h0_0 = self->m_630[i];
            return h0_0;
        }
    }
    s32 result = sub_DllField_00000D58(self->m_4.m_8, request, arg2, h0_1, &self->m_4);
    Unk_DllField_00076F44_Request * h1 = request;
    if (self->m_660 < 9) {
        s8 h3 = (u8)result;
        u8 * h0 = self->m_654;
        self->m_4A4[self->m_660] = h1->m_8;
        s8 h4 = h3;
        self->m_630[self->m_660] = h4;
        h0[self->m_660] = h0_1;
        self->m_660++;
    }
    return result;
}
