//@flags: fpreg
//! DllField:0x000CD9E4 sub_DllField_000CD9E4
#include "types.h"
#include "types.h"
#include "DllField/sub_DllField_0006CF10.h"
#include "DllField/sub_DllField_0006B910.h"
#include "DllField/sub_DllField_000B301C.h"
#include "DllField/sub_DllField_000B2DA8.h"
#include "DllField/sub_DllField_000B2E80.h"
#include "DllField/sub_DllField_0006A67C.h"
#include "DllField/sub_DllField_0006A50C.h"
#include "proto/sub_DllField_0006A9EC.h"
#include "proto/sub_DllField_0006D1EC.h"
#include "gdata/DllField.h"
#include "DllField/Unk_DllField_vtable_0010B094.h"
#include "DllField/sub_DllField_0006C890.h"
#include "DllField/sub_DllField_0006C4E4.h"


static __forceinline void SetupEntries(Unk_DllField_vtable_0010B094 *self) {
    self->m_a0 = 0x1F;
    const s32 &k = 1;
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0006D1EC(self, self->m_74, data_DllField_000FAB48[i], k);
    }
    self->m_9c = 1;
}

extern "C" s32 sub_DllField_000CD9E4(Unk_DllField_vtable_0010B094 *self) {
    sub_DllField_0006CF10(self->m_48, 1);
    s32 state = sub_DllField_0006B910(&self->m_48->m_e0);
    switch (state) {
    case 0x12:
        sub_DllField_0006C890(&self->m_48->m_e0, 0);
        return 2;
    case 0x15:
        sub_DllField_000B301C(&self->m_48->m_e0);
        return 8;
    case 0x13:
        sub_DllField_000B2DA8(&self->m_48->m_e0);
        return 6;
    case 0x16:
        sub_DllField_000B2E80(&self->m_48->m_e0);
        return 9;
    case 0x14:
        sub_DllField_0006A67C(&self->m_48->m_e0);
        return 7;
    case 0x17:
        sub_DllField_0006A50C(&self->m_48->m_e0);
        return 0xA;
    case 0x1F:
        sub_DllField_0006A9EC(self);
        return 1;
    case 0x18:
    case 0x19:
        { s32 k0 = 0; sub_DllField_0006C4E4(&self->m_48->m_e0, 0, k0, state);
         }SetupEntries(self);
        return 0xE;
    case 0x1A:
    case 0x1B:
    case 0x1C:
    case 0x1D:
    case 0x1E:
        { s32 k1 = 0; sub_DllField_0006C4E4(&self->m_48->m_e0, 1, k1, state);
         }return 0xE;
    }
    return 5;
}
