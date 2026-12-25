//@flags: O2
//! DllField:0x000A5858 sub_DllField_000A5858
#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_000A5858.h"

extern const f32 data_005A573C;

extern "C" void sub_DllField_000A5858(Unk_DllField_A5858_Self *self, Unk_DllField_A5858_Cmd *cmd) {
    u8 zero = 0;
    if (cmd->m_0 == 9) {
        sub_DllField_000776F4(self, 0x45, sub_DllField_00000C30(self->m_C));
        self->m_14 = zero;
    } else {
        sub_DllField_00002180(self->m_C, &cmd->m_8, &static_cast<const Vec3 &>(Vec3Init(data_005A573C, data_005A573C, data_005A573C)), 1.0f, 1.0f);
        sub_DllField_000776F4(self, 0x42, 9);
        self->m_14 = 1;
    }
}
