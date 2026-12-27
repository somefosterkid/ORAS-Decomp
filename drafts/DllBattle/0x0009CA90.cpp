//@flags: fpreg
//! DllBattle:0x0009CA90 sub_DllBattle_0009CA90
#include "DllBattle/Btl_WazaView.h"

extern "C" const Btl_WazaPage14 data_DllBattle_00002320[][15];
extern "C" const Btl_WazaRec data_DllBattle_000DA2D0;

static inline const Btl_WazaPage14 &GetPage(Btl_WazaPageView *self) {
    u8 a = self->m_d6;
    u8 b = self->m_d7;
    return data_DllBattle_00002320[a][b];
}

static inline u8 IsUsed(Btl_WazaPageView *self, u8 i) {
    return data_DllBattle_00002320[self->m_d6][self->m_d7].rec[i].m_0;
}

static inline const Btl_WazaRec *GetRec(Btl_WazaPageView *self, u8 i) {
    return i != 12 ? &GetPage(self).rec[i] : &data_DllBattle_000DA2D0;
}

//! DllBattle:0x0009CA90 sub_DllBattle_0009CA90
extern "C" void sub_DllBattle_0009CA90(Btl_WazaPageView &ref) {
    Btl_WazaPageView *self = &ref;
    sub_DllBattle_00000190();
    u8 *pad = sub_DllBattle_00000208(sub_DllBattle_00000200(), 1);
    if (sub_DllBattle_00001B98(self->m_ec)) {
        Unk_DllBattle_vtable_000E5BC8_Poly * h0 = self->m_ec;
        u8 i;
        sub_DllBattle_00001708(self->m_f0, i = sub_DllBattle_00001BA0(h0));
        u8 h9 = i;
        sub_DllBattle_000584D4(self->m_e4, GetRec(self, h9)->m_4);
        return;
    }
    u8 i;
    u8 * h7 = pad;
    if (sub_DllBattle_00001BA8(self->m_ec)) {
        i = sub_DllBattle_00001BB0(self->m_ec);
        if (i >= 11 || !IsUsed(self, i)) {
            return;
        }
    } else if (!sub_DllBattle_00001BB8(self->m_ec)) {
        if (sub_DllBattle_00000248(h7, 0x20, 0)) {
            u8 h6 = self->m_d6;
            {
                s32 h2 = *&self->m_d7;
                s32 h3 = h2;
                const Btl_WazaRec *r = &data_DllBattle_00002320[h6][(h3)].rec[10];
                if (!IsUsed(self, 10)) {
                    return;
                }
                {
                    int k0 = 1;
                    sub_DllBattle_000016E8(ref, self->m_e4, r->m_10, k0, 1);
                }
                Btl_PlayViewSe(self, r->m_14);
                i = 10;
            }
        } else if (sub_DllBattle_00000248(h7, 0x10, 0)) {
            i = sub_DllBattle_00001D68(self->m_f0);
            if (i >= 11) {
                return;
            } else {
                s32 h5 = self->m_d7;
                const Btl_WazaRec *r = &data_DllBattle_00002320[self->m_d6][h5].rec[i];
                if (!IsUsed(self, i)) {
                    return;
                }
                {
                    int k1 = 1;
                    sub_DllBattle_000016E8(ref, self->m_e4, r->m_10, k1, 1);
                }
                u32 a_97 = r->m_14;
                u32 a_78 = a_97;
                u32 h10 = a_78;
                Btl_PlayViewSe(self, h10);
            }
        } else {
            if (!sub_DllBattle_00001B80(self->m_ec) && sub_DllBattle_00001BD0(self->m_f0) == -3) {
                sub_DllBattle_000584D4(self->m_e4, GetRec(self, sub_DllBattle_00001D68(self->m_f0))->m_4);
                Btl_PlayViewSe(self, 0x6000F);
            }
            return;
        }
    } else {
        return;
    }
    if (i != 12) {
        const Btl_WazaRec *r = GetRec(self, i);
        const Btl_WazaRec * h8 = r;
        s32 h4 = h8->m_2;
        self->m_d9 = h4;
        s32 h1 = r->m_1;
        self->m_da = (s16)h1;
        {
            bool k2 = 1;
            Btl_ChangePageState(self, k2, 2);
        }
        self->m_f6 = r->m_10;
    }
}
