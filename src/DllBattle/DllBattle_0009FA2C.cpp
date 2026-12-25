//@flags: fpreg
//! DllBattle:0x0009FA2C sub_DllBattle_0009FA2C
#include "types.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "DllBattle/Unk_DllBattle_vtable_000E5F74.h"
#include "DllBattle/BattleAppCtor.h"
#include "DllBattle/sub_DllBattle_00000548.h"
#include "DllBattle/sub_DllBattle_00000540.h"
#include "BattleTeamLink.h"

extern const u32 data_DllBattle_000D8030[];
extern const u8 data_DllBattle_00109244[];

extern "C" void sub_DllBattle_0009FA2C(Unk_DllBattle_vtable_000E5F74 *self)
{
    Unk_DllBattle_vtable_000E5E8C_Part *part = self->m_18;
    void *mgr = self->m_1c;
    Unk_main_vtable_005DD6F8 arc(self->m_c, 5, 1);
    self->m_e4 = sub_DllBattle_00000B70(mgr, part, &arc, 0x14, 1, 0x30);
    sub_DllBattle_00000B78(mgr, self->m_e4, 0x10000);
    sub_DllBattle_00057EE0(self, self->m_e4);
    sub_DllBattle_00057D1C(self);
    sub_DllBattle_00057D98(self, self->m_e4);
    sub_DllBattle_00057E3C(self, self->m_e4);
    self->m_e0 = sub_DllBattle_00000548(mgr, self->m_e4, 0xC, 0, 0, 0xF, data_DllBattle_00109244, 0, 0, 0);
    for (u32 i = 0; i < 2; i++) {
        Unk_DllField_00001300_Obj *pane = sub_DllBattle_00000540(self->m_e0, data_DllBattle_000D8030[i]);
        if (pane != 0) {
            pane->m_b7 = (pane->m_b7 & 0xFE) | 1;
        } else {
            sub_DllBattle_000003A8(0, 0, 0);
        }
    }
    sub_DllBattle_00057C44(self, self->m_e0, 0x26);
}
