//! DllSangoZukan:0x0001854C sub_DllSangoZukan_0001854C
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000398.h"
#include "DllSangoZukan/sub_DllSangoZukan_000003A0.h"
#include "DllSangoZukan/sub_DllSangoZukan_000009D0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000BD8.h"
extern "C" s32 sub_DllSangoZukan_0001854C(Unk_DllSangoZukan_vtable_00030B40 *self, s32 *ptr) {
    *ptr = -1;
    s32 kind = sub_DllSangoZukan_00000398(self->m_218);
    switch (kind) {
    case 1:
        *ptr = sub_DllSangoZukan_000003A0(self->m_218);
        break;
    case 3:
    case 4:
        *ptr = kind == 3 ? sub_DllSangoZukan_000009D0(self->m_218) : sub_DllSangoZukan_00000BD8(self->m_218);
        break;
    }
    return kind;
}
