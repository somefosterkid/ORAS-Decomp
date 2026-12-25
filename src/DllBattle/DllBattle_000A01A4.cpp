//@flags: fpreg
//! DllBattle:0x000A01A4 sub_DllBattle_000A01A4
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5E68.h"
#include "DllBattle/BattleAppCtor.h"
#include "glob/Unk_data_DllBattle_00104AC8.h"

extern const u32 data_DllBattle_000D8CEC[];
extern const u8 data_DllBattle_00104B9C[];
extern const u8 data_DllBattle_00104BC0[];

extern "C" void sub_DllBattle_000A01A4(Unk_DllBattle_vtable_000E5E68 *self)
{
    Unk_DllBattle_vtable_000E5E8C_Part *part = self->m_18;
    void *mgr = self->m_1c;
    Unk_main_vtable_005DD6F8 arc(self->m_c, 5, 1);
    self->m_dc = sub_DllBattle_00000B70(mgr, part, &arc, 0xF, 1, 0);
    sub_DllBattle_00000B78(mgr, self->m_dc, 0x10000);
    if (data_DllBattle_00104AC8.m_1 != 0) {
        self->m_d8 = sub_DllBattle_000018B0(mgr, part, part, self->m_dc, 6, data_DllBattle_000D8CEC, 5, 0xF, data_DllBattle_00104BC0, 0, 1, 0);
    } else {
        self->m_d8 = sub_DllBattle_000018B0(mgr, part, part, self->m_dc, 6, data_DllBattle_000D8CEC, 5, 0xF, data_DllBattle_00104B9C, 0, 1, 0);
    }
    sub_DllBattle_00057C44(self, self->m_d8, 0xA);
}
