//! DllBattle:0x0000E7F0 sub_DllBattle_0000E7F0
#include "types.h"
#include "DllBattle/Unk_DllBattle_0000607C.h"
typedef Unk_DllBattle_0000607C Self;
typedef Unk_DllBattle_0000607C_Msg Msg;
typedef Unk_DllBattle_0000607C_Client Client;
extern "C" void sub_DllBattle_0003F638(Client *, u8 *, int, int, Unk_DllBattle_0000607C_List *);
extern "C" void sub_DllBattle_000768C8(u32 *, int);
extern "C" int sub_DllBattle_00077604(Client *);
extern "C" void sub_DllBattle_00079A9C(Self *, int, u8 *, Unk_DllBattle_0000607C_List *);
extern "C" int sub_DllBattle_0007A148(Client *, u8 *);
extern "C" void sub_DllBattle_0007A1C8(Client *, Msg *, Msg *, int, int);
extern "C" void sub_DllBattle_0007A4C4(Client *);
extern "C" void sub_DllBattle_0007A4E8(Msg *, int);
extern "C" void sub_DllBattle_0007A520(Msg *, int, int);
extern "C" void sub_DllBattle_0007A56C(Client *, Msg *);
extern "C" void sub_DllBattle_0007AD00(void *, u8 **);
extern "C" int sub_DllBattle_0007AEAC(Client *);
extern "C" int sub_DllBattle_0000E7F0(Self *self, u32 *seq) {
    switch (*seq) {
    case 0: {
        u8 *data;
        sub_DllBattle_0007AD00(self->m_54, &data);
        if (*data != 0x1f) {
            sub_DllBattle_0007A520(&self->m_1f8, 1, 0x15);
            sub_DllBattle_0007A4E8(&self->m_1f8, 1);
            sub_DllBattle_0007A4E8(&self->m_1f8, *data);
            self->m_1f8.Set2(0);
            sub_DllBattle_0007A56C(self->m_c8, &self->m_1f8);
            *seq = 1;
        } else {
            *seq = 4;
        }
        break;
    }
    case 1:
        if (sub_DllBattle_0007AEAC(self->m_c8)) {
            sub_DllBattle_0007A520(&self->m_1f8, 3, 6);
            sub_DllBattle_0007A520(&self->m_21c, 3, 7);
            sub_DllBattle_0007A1C8(self->m_c8, &self->m_1f8, &self->m_21c, 1, 2);
            *seq = 2;
        }
        break;
    case 2: {
        u8 answer;
        if (sub_DllBattle_0007A148(self->m_c8, &answer)) {
            sub_DllBattle_0007A4C4(self->m_c8);
            if (!answer) {
                sub_DllBattle_00079A9C(self, 1, self->m_240, &self->m_24c);
                sub_DllBattle_0003F638(self->m_c8, self->m_240, 0, 1, &self->m_24c);
                *seq = 3;
            } else {
                *seq = 4;
            }
        }
        break;
    }
    case 3:
        if (sub_DllBattle_00077604(self->m_c8)) {
            if (!self->m_267 && self->m_24c.HasLast()) {
                sub_DllBattle_000768C8(&self->m_f4, 0);
                *seq = 5;
            } else {
                *seq = 4;
            }
        }
        break;
    case 4:
        self->m_f4 = 0;
        *seq = 5;
    case 5:
        self->m_a8.Set(&self->m_f4, 4);
        return 1;
    }
    return 0;
}
