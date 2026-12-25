//@flags: fpreg
//! DllNuts:0x00007CC4 sub_DllNuts_00007CC4
#include "types.h"
#include "DllNuts/Unk_DllNuts_Demo.h"
#include "DllNuts/sub_DllNuts_00000248.h"
#include "DllNuts/sub_DllNuts_00000238.h"
#include "DllNuts/sub_DllNuts_00000210.h"
#include "DllNuts/sub_DllNuts_000001E8.h"
#include "DllNuts/sub_DllNuts_000002D8.h"

extern "C" u8 data_DllNuts_0000D16C[][3];

static __forceinline void State0(Unk_DllNuts_Demo7CC4 *self)
{
    s32 n = self->Get18()->m_4c->m_0;
    if (sub_DllNuts_00000248(self->m_c, data_DllNuts_0000D16C[n][0]) != 0) {
        if (sub_DllNuts_00000238(&self->m_lyt, self->m_c, data_DllNuts_0000D16C[n][0]) != 0) {
            sub_DllNuts_00000210(&self->m_lyt, self->m_c, data_DllNuts_0000D16C[n][0]);
            sub_DllNuts_000001E8(&self->m_lyt, self->m_c, data_DllNuts_0000D16C[n][1], 0, 1);
            sub_DllNuts_000002D8(0x10001E, 0, -1, 0);
            self->m_1c = 1;
        }
    } else {
        sub_DllNuts_000001E8(&self->m_lyt, self->m_c, data_DllNuts_0000D16C[n][0], 0, 1);
        sub_DllNuts_000002D8(0x10001D, 0, -1, 0);
    }
}

static __forceinline void State1(Unk_DllNuts_Demo7CC4 *self)
{
    u8 *entry = data_DllNuts_0000D16C[self->m_18->m_4c->m_0];
    if (sub_DllNuts_00000238(&self->m_lyt, self->m_c, entry[1]) != 0) {
        self->m_20 = self->m_20 + 1;
        sub_DllNuts_000001E8(&self->m_lyt, self->m_c, entry[1], 0, 1);
        self->m_1c = 1;
    }
}

extern "C" void sub_DllNuts_00007CC4(Unk_DllNuts_Demo7CC4 *self)
{
    switch (self->m_1c) {
    case 0:
        State0(self);
        break;
    case 1:
        State1(self);
        break;
    }
}
