//@flags: O2
//! DllField:0x000721C8 sub_DllField_000721C8
#include "types.h"
#include "DllField/Unk_DllField_PmnStateCalls.h"
#include "DllField/Unk_DllField_vtable_0010A998.h"
#include "proto/sub_DllField_0007412C.h"

extern "C" u32 sub_DllField_00003E70(void *owner, u16 id);

extern const s32 data_DllField_000FBE10[4];

extern "C" void sub_DllField_000721C8(Unk_DllField_vtable_0010A998 *self, s32 keep) {
    bool on = true;
    u8 flags[4] = {0, 0, 0, 0};
    s32 kind;
    s32 next;
    if (keep != 0 || ((kind = sub_DllField_00003A40(self->m_110)) != 0xd && kind != 0xc) ||
        (next = sub_DllField_00003E60(self->m_110)) == 0xe || next == 0xf) {
        u16 id = sub_DllField_00003A68(self->m_110)->m_id;
        if (id == 0) {
            flags[0] = on;
        } else {
            u32 level = sub_DllField_00003E70(self->m_104, id);
            flags[0] = on;
            if (level >= 5) {
                flags[3] = on;
            }
            if (level >= 3) {
                flags[2] = on;
            }
            if (level >= 2) {
                flags[1] = on;
            }
        }
    }
    const s32 *ids = data_DllField_000FBE10;
    for (u32 i = 0; i < 4; i++) {
        sub_DllField_0007412C(self, 0, ids[i], flags[i] != 0);
    }
}
