//! DllSparring:0x000115C4 sub_DllSparring_000115C4
#include "types.h"
#include "DllSparring/Unk_DllSparring_PlaceCmd_0000C574.h"
#include "DllSparring/Unk_DllSparring_vtable_00019188.h"

extern "C" s32 sub_DllSparring_00000848(Unk_DllSparring_vtable_00019188_Target *target);

extern "C" s32 sub_DllSparring_000115C4(Unk_DllSparring_vtable_00019188 *self) {
    if (self->m_10 == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    Unk_DllSparring_vtable_00019188_Target *target = self->m_10;
    s32 result = 1;
    if (target != 0) {
        result = sub_DllSparring_00000848(target);
    }
    return result;
}
