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
    } else {
        const bool off = false;
        u8 i = 2;
        do {
            bool h1 = off;
            Unk_PaneAnimOwner * h2 = owner;  // needed for the match
            u8 h6_0 = (s8)i;
            Step1(h2, h1, i);
            h2->m_5c->SetFrame(h6_0, 0.0f);
            i++;
        } while (i < 0x10);
    }
}
