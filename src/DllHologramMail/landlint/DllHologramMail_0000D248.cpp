//! DllHologramMail:0x0000D248 sub_DllHologramMail_0000D248
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "DllHologramMail/sub_DllHologramMail_00000C88.h"
#include "DllHologramMail/sub_DllHologramMail_00000C90.h"

extern "C" void sub_DllHologramMail_0000D248(Unk_DllHologramMail_KeyListener *keyListener, u32 value) {
    u32 value2;
    u32 value3;
    Unk_DllHologramMail_KeyLog &self = static_cast<Unk_DllHologramMail_KeyLog &>(*keyListener);

    value3 = sub_DllHologramMail_00000C88(5, value);
    value2 = sub_DllHologramMail_00000C90(5);
    if ((value3 >= value) && (value >= value2)) {
        if ((u32) self.m_80 < 0x14U) {
            self.m_30[self.m_80] = value;
            self.m_80 = (u16) (self.m_80 + 1);
        }
    }
    self.m_2a = 0;
}
