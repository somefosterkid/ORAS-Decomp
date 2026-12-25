//! DllField:0x000293EC sub_DllField_000293EC
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010A848.h"

extern "C" u32 sub_DllField_000293EC(FieldStickCommand *self) {
    u32 next = 0;
    u32 started = 0;
    if (self->m_commands.GetCount() != 0) {
        next = self->m_commands[0];
    }
    if (self->m_current != 0
        && (FieldStickCommand::GetInfo(self->m_current).m_holdFrames > self->m_frames
            || (next == 0 && FieldStickCommand::GetInfo(self->m_current).m_minFrames > self->m_frames))) {
        started = self->m_current;
    } else {
        if (self->m_current != next || FieldStickCommand::GetInfo(self->m_current).m_repeat) {
            started = next;
        }
        self->m_current = next;
        self->m_frames = 0;
        self->m_timer = 0x20;
        if (self->m_commands.GetCount() != 0) {
            self->m_commands.DropFirst();
        }
    }
    return started;
}
