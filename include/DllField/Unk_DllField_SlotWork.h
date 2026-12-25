#ifndef INCLUDE_UNK_DLLFIELD_SLOTWORK_H
#define INCLUDE_UNK_DLLFIELD_SLOTWORK_H
#include "types.h"
extern "C" s32 sub_DllField_00001280(void *, s32);
// Work object reached through the field at +0x10 of the menu that sub_DllField_000A8034 sets up:
// 8-byte slots from +0x98 (names are guesses).
struct FieldAnimTarget;
struct Unk_DllField_WorkSlot {
    FieldAnimTarget *m_0;
    s32 m_4;
};
struct Unk_DllField_SlotWork {
    u8 m_0[0x98];
    Unk_DllField_WorkSlot m_98[3];
    void *Get(u32 i) const { return m_98[i].m_0; }
};
#endif
