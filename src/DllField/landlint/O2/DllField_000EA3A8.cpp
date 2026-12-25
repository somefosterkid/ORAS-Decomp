//@flags: O2
//! DllField:0x000EA3A8 sub_DllField_000EA3A8
#include "types.h"
#include "DllField/Unk_DllField_Thunks_000E8D28.h"
#include "Unk_FieldUnit_0016BD7C.h"
#include "DllField/sub_DllField_000054C0.h"
#include "DllField/sub_DllField_00003D00.h"
#include "DllField/sub_DllField_000055D8.h"

extern "C" void sub_DllField_000EA3A8(Unk_DllField_000EA3A8_Listener *listener, const void *data, u32 size) {
    Unk_Key16_0016BD7C twinVec[2];
    Unk_DllField_000EA3A8 &self = static_cast<Unk_DllField_000EA3A8 &>(*listener);
    Unk_FieldUnit_0016BD7C *unit = sub_DllField_000005C8(self.m_60);
    sub_DllField_000054C0(&twinVec[0], data, size);
    if (!sub_DllField_00000768(unit, twinVec[0])) {
        self.m_88 = twinVec[0];
        self.m_98 = 1;
        Unk_Key16_0016BD7C rv0 = sub_DllField_000005A0(unit);
        twinVec[1] = rv0;
        if (sub_DllField_00003D00(&self.m_88, &twinVec[1])) {
            self.m_A2 = 1;
        }
        Unk_FieldUnit_0016BD7C *other = sub_DllField_00000878(self.m_60, self.m_88);
        if (other != 0) {
            sub_DllField_000055D8(other);
        }
    }
}
