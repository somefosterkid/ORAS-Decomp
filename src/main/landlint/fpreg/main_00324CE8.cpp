//@flags: fpreg
//! 0x00324CE8 sub_main_00324CE8
#include "types.h"
#include "main/sub_main_003244F4.h"
#include "DllBattleVideoPlayer/Sheet.h"

static inline u32 *Flush_00324CE8(Unk_main_vtable_005DBEB4 *self, u32 *cmd) {
    if (self->m_24 != 0) {
        cmd = sub_main_003244F4(self, cmd);
    }
    return cmd;
}

extern "C" u32 *sub_main_00324CE8(Unk_main_vtable_005DBEB4 *self, u32 *cmd, const Unk_Vec4f *src, s32 num) {
    u32 *end = cmd;
    if (self->m_69c != num) {
        end = cmd = Flush_00324CE8(self, cmd);
        self->m_69c = num;
    }
    if (num != 0) {
        if (num >= 2) {
            end = Flush_00324CE8(self, cmd);
        }
        u8 first = self->m_26;
        self->m_658.z = first;
        sub_00145334(&self->m_670[first], const_cast<Unk_Vec4f *>(src), num * sizeof(Unk_Vec4f));
        self->m_26 = self->m_26 + num;
    }
    return end;
}
