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
    for (u32 i = 0; i < self->m_660; i++) {
        Unk_DllField_00076F44_Request * request_c = request;
        Unk_DllField_00076F44_Request * request_c_c = request_c;
        if (IsSameEntry(request_c_c->m_8, self->m_4A4[i], data_005A4310) && self->m_654[i] == arg3) {
            return self->m_630[i];
        }
    }
    s32 result = sub_DllField_00000D58(self->m_4.m_8, request, arg2, arg3, &self->m_4);
    if (self->m_660 < 9) {
        self->m_4A4[self->m_660] = request->m_8;
        self->m_630[self->m_660] = result;
        self->m_654[self->m_660] = arg3;
        self->m_660++;
    }
    return result;
}
