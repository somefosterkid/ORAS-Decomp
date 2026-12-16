//@flags: fpreg
#include "DllBattle/Unk_DllBattle_vtable_000E4E54.h"

//! DllBattle:0x00002AAC Unk_DllBattle_vtable_000E4E54::vf5
void Unk_DllBattle_vtable_000E4E54::vf5() {
    sub_003A3498(0.5f, 0.5f);
    void *objs[3];
    objs[0] = sub_0012FA94(m_40, 0);
    objs[1] = sub_0012FA94(m_40, 2);
    for (int i = 0; i < 2; i++) {
        if (sub_003717E0(m_40, objs[i])) {
            sub_00175A58(objs[i]);
            sub_003A4734();
        }
    }
    objs[2] = sub_0012FA94(m_40, 1);
    if (sub_003717E0(m_40, objs[2])) {
        sub_00175A58(objs[2]);
        sub_003A4734();
        if (m_8) f_DllBattle_0007B940(m_8);
    }
}
