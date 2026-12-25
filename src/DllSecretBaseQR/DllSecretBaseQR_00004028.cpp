//@flags: O2
//! DllSecretBaseQR:0x00004028 sub_DllSecretBaseQR_00004028
#include "types.h"
#include "DllSecretBaseQR/Unk_DllSecretBaseQR_Self.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000258.h"
#include "DllSecretBaseQR/sub_DllSecretBaseQR_00000268.h"

static inline void Close2(Unk_0033CA44 *p, s32 mode)
{
    if (p != 0)
        sub_DllSecretBaseQR_00000258(p, mode);
}

static inline void Close(Unk_DllSecretBaseQR_Self &self)
{
    Close2(self.m_20->m_1F4, 0);
}

extern "C" void sub_DllSecretBaseQR_00004028(Unk_DllSecretBaseQR_Sub *sub, s32 value)
{
    Unk_DllSecretBaseQR_Self &self = static_cast<Unk_DllSecretBaseQR_Self &>(*sub);
    switch (value) {
    case 29:
        Close(self);
        break;
    case 35:
        Close(self);
        break;
    case 42:
        if (self.m_39 == 3) {
            Close(self);
            if (self.m_1B5 == 0)
                sub_DllSecretBaseQR_00000268(0x60001, 0, -1, 0);
            self.m_1B5 = 1;
        }
        break;
    }
}
