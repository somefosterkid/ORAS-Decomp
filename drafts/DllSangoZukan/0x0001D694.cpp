//@flags: fpreg
//! DllSangoZukan:0x0001D694 sub_DllSangoZukan_0001D694
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_Flow140FC.h"

extern "C" void sub_DllSangoZukan_000008E8(u16 species, u8 form);
extern "C" u32 sub_DllSangoZukan_000008F0(s32 param);
extern "C" void sub_DllSangoZukan_00000900(u16 species);
extern "C" u32 sub_DllSangoZukan_00000908();
extern "C" bool sub_DllSangoZukan_00000A00(void *zukan, const Unk_DllSangoZukan_Species140FC *species);
extern "C" void sub_DllSangoZukan_00017B00(Unk_DllSangoZukan_Icons140FC *icons);

static inline void ClearFlags(Unk_DllSangoZukan_Flow140FC *self, s16 num) {
    for (s16 i = 0; i < num; i++) {
        self->m_13C[i].m_2 = 0;
    }
}

static inline void Advance(s32 &num, u8 count) {
    num = (s16)(num + count);
}

static __forceinline bool Ask1(Unk_DllSangoZukan_Flow140FC *self) {
    if (self->m_630 == 0) {
        return true;
    }
    return false;
}

static inline void TwinHeld(Unk_DllSangoZukan_Flow140FC * self, int kHeld)
{
        for (s16 i = kHeld; i < self->m_138; i++) {
            nw::lyt::Pane *pane = self->m_13C[i].m_10;
            pane->SetVisible(false);
        }
        sub_DllSangoZukan_00017B00(self->m_630);
}

extern "C" void sub_DllSangoZukan_0001D694(Unk_DllSangoZukan_Flow140FC *self, u16 species) {
    if (!Ask1(self)) {
        TwinHeld(self, 0);
    }
    self->m_66E = 1;
    u16 no = species;
    s32 num = 0;
    sub_DllSangoZukan_000008E8(no, 0);
    u32 total = sub_DllSangoZukan_000008F0(0x20);
    sub_DllSangoZukan_00000900(no);
    u32 extra = sub_DllSangoZukan_00000908();
    Unk_DllSangoZukan_Species140FC base;
    base.m_0 = no;
    base.m_2 = 0;
    base.m_3 = 0;
    base.m_4 = 0;
    base.m_5 = 0;
    u32 normal = total - extra;
    base.m_8 = self->m_18->m_BF8;
    if (no == 678) {
        s16 n = 0;
        self->m_5F0 = 0;
        self->m_13C[n].m_4 = base;
        self->m_13C[n].m_4.m_2 = 0;
        self->m_13C[n].m_4.m_3 = 0;
        n++;
        self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
        self->m_13C[n].m_4.m_4 = 1;
        n++;
        self->m_13C[n].m_4 = base;
        self->m_13C[n].m_4.m_2 = 1;
        self->m_13C[n].m_4.m_3 = 1;
        n++;
        self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
        self->m_13C[n].m_4.m_4 = 1;
        n++;
        num = n;
        for (s16 i = 0; i < num; i++) {
            self->m_13C[i].m_2 = 0;
        }
    } else if (no == 25) {
        s16 n = 0;
        self->m_5F0 = 4;
        self->m_13C[n].m_4 = base;
        self->m_13C[n].m_4.m_2 = 0;
        self->m_13C[n].m_4.m_3 = 0;
        n++;
        self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
        self->m_13C[n].m_4.m_4 = 1;
        n++;
        self->m_13C[n].m_4 = base;
        self->m_13C[n].m_4.m_2 = 0;
        self->m_13C[n].m_4.m_3 = 1;
        n++;
        self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
        self->m_13C[n].m_4.m_4 = 1;
        n++;
        self->m_13C[n].m_4 = base;
        self->m_13C[n].m_4.m_2 = 6;
        self->m_13C[n].m_4.m_3 = 1;
        n++;
        self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
        self->m_13C[n].m_4.m_4 = 1;
        n++;
        num = n;
        for (s16 i = 0; i < num; i++) {
            self->m_13C[i].m_2 = 0;
        }
    } else {
        s32 kept = 0;
        sub_DllSangoZukan_000008E8(no, kept);
        u8 sex = sub_DllSangoZukan_000008F0(0x14);
        if (sex == 0xFE) {
            base.m_3 = 1;
        } else if (sex == 0xFF) {
            base.m_3 = 2;
        }
        if (normal == 1) {
            self->m_5F0 = 0;
            s16 n = 0;
            switch (sex) {
            case 0:
                self->m_13C[n].m_4 = base;
                self->m_13C[n].m_4.m_3 = 0;
                n++;
                self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
                self->m_13C[n].m_4.m_4 = 1;
                n++;
                break;
            case 0xFE:
                self->m_13C[n].m_4 = base;
                self->m_13C[n].m_4.m_3 = 1;
                n++;
                self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
                self->m_13C[n].m_4.m_4 = 1;
                n++;
                break;
            case 0xFF:
                self->m_13C[n].m_4 = base;
                self->m_13C[n].m_4.m_3 = 2;
                n++;
                self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
                self->m_13C[n].m_4.m_4 = 1;
                n++;
                break;
            default:
                self->m_13C[n].m_4 = base;
                self->m_13C[n].m_4.m_3 = 0;
                n++;
                self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
                self->m_13C[n].m_4.m_4 = 1;
                n++;
                self->m_13C[n].m_4 = base;
                self->m_13C[n].m_4.m_3 = 1;
                n++;
                self->m_13C[n].m_4 = self->m_13C[n - 1].m_4;
                self->m_13C[n].m_4.m_4 = 1;
                n++;
                break;
            }
            num = n;
        } else {
            self->m_5F0 = 1;
            for (u32 i = 0; i < normal; i++) {
                self->m_13C[num + i * 2].m_4 = base;
                self->m_13C[num + i * 2].m_4.m_2 = i;
                self->m_13C[num + i * 2 + 1].m_4 = self->m_13C[num + i * 2].m_4;
                self->m_13C[num + i * 2 + 1].m_4.m_4 = 1;
            }
            Advance(num, normal * 2);
        }
        for (s16 i = 0; i < num; i++) {
            self->m_13C[i].m_2 = 0;
        }
        if (extra != 0) {
            if (self->m_5F0 == 0) {
                self->m_5F0 = 2;
            } else if (self->m_5F0 == 1) {
                self->m_5F0 = 3;
            }
            for (u32 i = normal; i < total; i++) {
                s16 h0 = (s16)((s16)num + 1);
                {
                    s32 num_in = num;
                    self->m_13C[num_in].m_4 = base;
                }
                self->m_13C[num].m_2 = 0;
                self->m_13C[num].m_4.m_2 = i;
                num = h0;
                self->m_13C[num].m_4 = self->m_13C[num - 1].m_4;
                self->m_13C[num].m_4.m_4 = 1;
                self->m_13C[num].m_2 = 0;
                num = h0;
            }
        }
    }
    self->m_138 = num;
    for (s16 i = 0; i < self->m_138; i++) {
        if (sub_DllSangoZukan_00000A00((*self->m_18->m_10)->m_13648, &self->m_13C[i].m_4)) {
            self->m_13C[i].m_0 = 1;
        } else {
            self->m_13C[i].m_0 = 0;
        }
    }
    s16 used = 0;
    s16 rest = self->m_138;
    for (s32 i = 0; rest > 0; i++, rest--) {
        if (self->m_13C[i].m_0 != 0) {
            if (used < i) {
                self->m_13C[used] = self->m_13C[i];
            }
            used++;
        }
    }
    self->m_138 = used;
}
