//! 0x00370B8C sub_main_00370B8C
#include "types.h"
#include "main/Unk_PaneAnims.h"
#include "main/sub_main_0016B670.h"
#include "main/sub_main_0011DA9C.h"

// Same row as draft 1, written through the pane-ref member helpers (SetPlaying / SetFrame in
// main/Unk_PaneAnims.h) instead of the inlined list walks. The caller passes the owner object (self->m_38).
static __forceinline void Step1(Unk_PaneAnimOwner *owner, const bool off, u8 i) {
    if (sub_main_0016B670(owner->m_5c->m_0, i) == 0) {
        sub_main_0011DA9C(owner->m_5c->m_0, i, 1);
    }
    owner->m_5c->SetPlaying(i, off);
}
extern "C" void sub_main_00370B8C(Unk_PaneAnimOwner *owner) {
    if (owner->m_5c == 0) {
        return;
    }
    f32 zero = 0.0f;
    const bool off = false;
    u8 i = 2;
    do {
        Step1(owner, off, i);
        owner->m_5c->SetFrame(i, zero);
        i++;
    } while (i < 0x10);
}
