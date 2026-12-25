//@flags: fpreg
//! DllBattle:0x0009B66C sub_DllBattle_0009B66C
#include "DllBattle/Btl_WazaView.h"

extern "C" const Btl_WazaPage12 data_DllBattle_00000000[][15];
extern "C" const Btl_WazaRec data_DllBattle_000DA124;

static inline const Btl_WazaPage12 &GetPage(Btl_WazaPageView *self) {
    u8 a = self->m_d6;
    u8 b = self->m_d7;
    return data_DllBattle_00000000[a][b];
}

static inline u8 IsUsed(Btl_WazaPageView *self, u8 i) {
    return data_DllBattle_00000000[self->m_d6][self->m_d7].rec[i].m_0;
}

static inline const Btl_WazaRec *GetRec(Btl_WazaPageView *self, u8 i) {
    return i != 10 ? &GetPage(self).rec[i] : &data_DllBattle_000DA124;
}

extern "C" void sub_DllBattle_0009B66C(Btl_WazaPageView &ref) {
    Btl_WazaPageView *self = &ref;
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98(self->m_ec)) {
        u8 i;
        sub_DllBattle_00001708(self->m_f0, i = sub_DllBattle_00001BA0(self->m_ec));
        sub_DllBattle_000584D4(self->m_e4, GetRec(self, i)->m_4);
        return;
    }
    u8 i;
    if (sub_DllBattle_00001BA8(self->m_ec)) {
        i = sub_DllBattle_00001BB0(self->m_ec);
        if (i >= 9 || !IsUsed(self, i)) {
            return;
        }
    } else if (!sub_DllBattle_00001BB8(self->m_ec)) {
        if (sub_DllBattle_00000248(pad, 0x20, 0)) {
            {
                u8 *g_d7 = &self->m_d7;
                const Btl_WazaRec *r = &data_DllBattle_00000000[self->m_d6][(*g_d7)].rec[8];
                if (!IsUsed(self, 8)) {
                    return;
                }
                {
                    int k0 = 1;
                    sub_DllBattle_000016E8(ref, self->m_e4, r->m_10, k0, 1);
                }
                Btl_PlayViewSe(self, r->m_14);
                i = 8;
            }
        } else if (sub_DllBattle_00000248(pad, 0x10, 0)) {
            i = sub_DllBattle_00001D68(self->m_f0);
            if (i >= 9) {
                return;
            }
            {
                u8 *g_d7 = &self->m_d7;
                const Btl_WazaRec *r = &data_DllBattle_00000000[self->m_d6][(*g_d7)].rec[i];
                const int &jt = IsUsed(self, i);
                if (!jt) {
                    return;
                }
                {
                    int k1 = 1;
                    sub_DllBattle_000016E8(ref, self->m_e4, r->m_10, k1, 1);
                }
                Btl_PlayViewSe(self, r->m_14);
            }
        } else {
            {
                Unk_DllBattle_vtable_000E5BC8_Poly * *g_ec = &self->m_ec;
                if (!sub_DllBattle_00001B80((*g_ec)) && sub_DllBattle_00001BD0(self->m_f0) == -3) {
                    sub_DllBattle_000584D4(self->m_e4, GetRec(self, sub_DllBattle_00001D68(self->m_f0))->m_4);
                    Btl_PlayViewSe(self, 0x6000F);
                }
                return;
            }
        }
    } else {
        return;
    }
    if (i != 10) {
        const Btl_WazaRec *r = GetRec(self, i);
        self->m_d9 = r->m_2;
        self->m_da = r->m_1;
        {
            int k2 = 1;
            Btl_ChangePageState(self, k2, 2);
        }
        self->m_f6 = r->m_10;
    }
}
