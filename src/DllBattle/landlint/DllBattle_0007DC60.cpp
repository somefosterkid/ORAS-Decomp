//! DllBattle:0x0007DC60 sub_DllBattle_0007DC60
#include "types.h"
#include "DllBattle/Unk_DllBattle_this_0007DC60.h"
#include "DllBattle/sub_DllBattle_00001A98.h"
#include "DllBattle/sub_DllBattle_00001B70.h"
#include "DllBattle/sub_DllBattle_00000980.h"
#include "DllBattle/Unk_DllBattle_CaptureViewerSetup.h"
#include "DllBattle/sub_DllBattle_00001B78.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_000002B8.h"

extern "C" void sub_DllBattle_0007DC60(Unk_DllBattle_this_0007DC60 *self) {
    bool kHeld1 = true;
    const int &k1 = kHeld1;  // needed for the match
    self->m_34 = k1;
    sub_DllBattle_00001A98(self->m_c, 0, 5, kHeld1, kHeld1);
    sub_DllBattle_00001B70(self->m_10, 0);
    sub_DllBattle_00000980(self->m_24, kHeld1);
    sub_DllBattle_00000348(self->m_c, 0, 0x17, kHeld1);
    sub_DllBattle_00000348(self->m_c, 0, 0x1A, kHeld1);
    sub_DllBattle_00001B78(self->m_c, 0, 0x1A, k1);
    sub_DllBattle_00001A98(self->m_c, 0, 9, kHeld1, kHeld1);
    if ((sub_DllBattle_00001B80(self->m_1c) == 2) || (sub_DllBattle_00001B80(self->m_1c) == kHeld1) || (sub_DllBattle_00001B80(self->m_1c) == 3)) {
        self->m_3c = kHeld1;
    }
    sub_DllBattle_000002B8(self->m_c);
}
