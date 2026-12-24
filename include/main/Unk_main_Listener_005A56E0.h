#ifndef UNK_MAIN_LISTENER_005A56E0_H
#define UNK_MAIN_LISTENER_005A56E0_H

#include "types.h"
#include "Unk_main_vtable_005A56E0.h"

// the command listener of vtable 0x005A56E0 (RTTI base H3dCommandListener): a shadow of 0x300 GPU
// registers followed by 0x300 masks of the written bits
struct Unk_main_Listener_005A56E0 : public Unk_main_vtable_005A56E0 {
    u32 *m_4;   // +4: 0x300 values, then 0x300 masks
    u8 m_8;     // +8
    u8 m_9;     // +9
};

#endif
