//! DllSparring:0x0001178C sub_DllSparring_0001178C
#include "types.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"

extern "C" void sub_DllSparring_00000850(Unk_DllSparring_vtable_00019188_Target *target, u32 *color, f32 time);

extern "C" void sub_DllSparring_0001178C(Unk_DllSparring_vtable_00019188 *self, const u32 *src)
{
    if (self->m_10 == 0) {
        sub_DllSparring_00000238(0, 0, 0);
        if (self->m_10 == 0) {
            return;
        }
    }
    u32 color[4];
    color[0] = src[0];
    color[1] = src[1];
    color[2] = src[2];
    color[3] = src[3];
    sub_DllSparring_00000850(self->m_10, color, 1.0f);
}
