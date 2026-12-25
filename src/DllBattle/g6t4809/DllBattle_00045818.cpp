//@flags: fpreg
//! DllBattle:0x00045818 sub_DllBattle_00045818
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "HeapNew.h"
#include "DllBattle/Unk_DllBattle_flow_0007D5AC_A0.h"
#include "DllBattle/sub_DllBattle_0007D820.h"
#include "DllBattle/sub_DllBattle_000010E8.h"
#include "DllBattle/sub_DllBattle_000010F0.h"
#include "DllBattle/sub_DllBattle_0007DD38.h"

extern "C" u32 sub_DllBattle_00045818(Unk_DllBattle_vtable_000E57E0 *self)
{
    if (self->field_CA4 == 0) {
        self->field_CA4 = new (self->m_heap) Unk_DllBattle_flow_0007D5AC_A0;
        sub_DllBattle_0007D820(self->field_CA4, self->field_1C, self->m_20, self->field_68, self->field_6C);
        Unk_DllBattle_flow_0007D5AC_A0 *flow = self->field_CA4;
        s32 value = self->m_ca8;
        s32 n = value;
        s32 digits = 1;
        while (n >= 10) {
            n = n / 10;
            digits = digits + 1;
        }
        sub_DllBattle_000010E8(flow->m_c, 0, value, digits, 1, 1);
        sub_DllBattle_000010F0(flow->m_c, 0, 0x22, 0);
    }
    s32 state = sub_DllBattle_0007DD38(self->field_CA4);
    if (state == 1) {
        return 2;
    }
    if (state == 2) {
        self->unk_882[0] = 1;
        return 1;
    }
    if (state != 3) {
        return 0xffffffff;
    }
    self->unk_882[0] = 1;
    return 0;
}
