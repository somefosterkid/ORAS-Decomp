//@flags: O2
//! DllField:0x000E94D0 sub_DllField_000E94D0
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"
#include "proto/sub_DllField_00000228.h"
#include "DllField/sub_DllField_00000308.h"

extern "C" s32 sub_DllField_000E94D0(Unk_DllField_000E94D0_Listener *listener, s32 value) {
    Unk_DllField_000E94D0 &self = static_cast<Unk_DllField_000E94D0 &>(*listener);
    if (((self.m_88 != -1) && (sub_DllField_00000308(sub_DllField_00000228(&self), 0, self.m_88) == 0)) || (value != 1)) {
        return 1;
    }
    if (self.m_1C1 == 0) {
        self.m_80->vf1();
    }
    return 0;
}
