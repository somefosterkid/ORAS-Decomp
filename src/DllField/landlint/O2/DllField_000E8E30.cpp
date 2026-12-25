//@flags: O2
//! DllField:0x000E8E30 sub_DllField_000E8E30
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"
#include "proto/sub_DllField_00000228.h"
#include "DllField/sub_DllField_00000308.h"

extern "C" void sub_DllField_000E8E30(Unk_DllField_000E8E30_Listener *listener, s32 value2) {
    Unk_DllField_000E8E30 &self = static_cast<Unk_DllField_000E8E30 &>(*listener);
    if ((self.m_80 != 0) && ((self.m_88 == -1) || (sub_DllField_00000308(sub_DllField_00000228(&self), 0, self.m_88) != 0))) {
        s16 value;
        Unk_DllField_000E8E30_Block *block;
        switch (value2) {
        case 0xA5:
            block = &self.m_1200;
            value = 0;
            break;
        case 0xA8:
            block = &self.m_1200;
            value = 1;
            break;
        default:
            return;
        }
        block->m_C = value;
    }
}
