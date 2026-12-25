//@flags: O2
//! DllBattle:0x00046740 sub_DllBattle_00046740
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/StateTrace.h"
#include "DllBattle/sub_DllBattle_00000268.h"
#include "DllBattle/sub_DllBattle_000011C0.h"
#include "DllBattle/sub_DllBattle_00001250.h"
#include "DllBattle/sub_DllBattle_00001258.h"
static inline void TwinHeld(int kHeld)
{
    sub_DllBattle_00001250(0x90004, kHeld);
}
extern "C" s32 sub_DllBattle_00046740(Unk_DllBattle_vtable_000E57E0 *self) {
    if (data_DllBattle_00109364.m_step != 0x65C) {
        data_DllBattle_00109364.m_step = 0x65C;
    }
    switch (self->m_6bc) {
    case 0:
        self->m_6b8 = self->m_6b8 + 1;
        if (sub_DllBattle_000011C0(0)) {
            sub_DllBattle_00000268(1, 0, 8, 1);
        } else {
            sub_DllBattle_00000268(2, 0, 8, 1);
        }
        self->m_6bc += 1;
        break;
    case 1:
        self->m_6bc += 1;
        break;
    case 2:
        self->field_19C->m_1c = 0;
        TwinHeld(0);
        sub_DllBattle_00001258(0x90004, 1.0f);
        return 1;
    }
    return 0;
}
