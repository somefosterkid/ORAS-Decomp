//! DllHologramMail:0x0000D248 sub_DllHologramMail_0000D248
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_Objects4603.h"
#include "DllHologramMail/sub_DllHologramMail_00000C88.h"
#include "DllHologramMail/sub_DllHologramMail_00000C90.h"

extern "C" void sub_DllHologramMail_0000D248(Unk_DllHologramMail_KeyListener *arg0, u32 arg1) {
    u16 temp_r0_2;
    u32 temp_r0;
    u32 temp_r6;
    Unk_DllHologramMail_KeyLog &self = static_cast<Unk_DllHologramMail_KeyLog &>(*arg0);

    temp_r6 = sub_DllHologramMail_00000C88(5, arg1);
    temp_r0 = sub_DllHologramMail_00000C90(5);
    if ((temp_r6 >= arg1) && (arg1 >= temp_r0)) {
        temp_r0_2 = self.m_80;
        if ((u32) temp_r0_2 < 0x14U) {
            self.m_30[temp_r0_2] = arg1;
            self.m_80 = (u16) (self.m_80 + 1);
        }
    }
    self.m_2a = 0;
}
