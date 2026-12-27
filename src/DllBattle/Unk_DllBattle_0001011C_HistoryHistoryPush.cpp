//@flags: fpreg
//~ DllBattle:0x00075FD0 sub_DllBattle_00075FD0
#include "types.h"
#include "DllBattle/Unk_DllBattle_0001011C.h"

extern "C" void sub_DllBattle_00075FD0(Unk_DllBattle_0001011C_History *self, const Unk_DllBattle_0001011C_Packed *rec) {
    u8 turn = self->m_205;
    u8 count = self->m_202[turn];
    if (count == 6) {
        Unk_DllBattle_0001011C_Packed *p0 = &self->m_172[turn][0];
        Unk_DllBattle_0001011C_Packed *p1 = &self->m_172[turn][1];
        sub_DllBattle_0007ACEC(p0, p1);
        sub_DllBattle_0007ACEC(p1, &self->m_172[turn][2]);
        Unk_DllBattle_0001011C_Packed *p3 = &self->m_172[turn][3];
        sub_DllBattle_0007ACEC(&self->m_172[turn][2], p3);
        sub_DllBattle_0007ACEC(p3, &self->m_172[turn][4]);
        Unk_DllBattle_0001011C_Packed *p5 = &self->m_172[turn][5];
        sub_DllBattle_0007ACEC(&self->m_172[turn][4], p5);
        count = 5;
    }
    sub_DllBattle_0007ACEC(&self->m_172[turn][count], rec);
    u8 n = self->m_202[turn];
    if (n < 6U) {
        self->m_202[turn] = n + 1;
    }
}
