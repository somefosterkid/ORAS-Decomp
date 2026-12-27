//! DllField:0x0006DCAC sub_DllField_0006DCAC
#include "types.h"
#include "DllField/Unk_DllField_0006DCAC.h"

typedef Unk_DllField_0006DCAC Self;
typedef Unk_DllField_0006DCAC_Mon Mon;
typedef Unk_DllField_0006DCAC_Pane Pane;

extern "C" const s32 data_DllField_000FA530[];
extern "C" const s32 data_DllField_000FA578[];
extern "C" u32 sub_DllField_00000B28(void *a0);
extern "C" u8 sub_DllField_00000B38(Mon *mon, s32 n);
extern "C" u16 sub_DllField_00000B40(Mon *mon);
extern "C" void sub_DllField_00001028(void *a0, s32 a1, Mon *a2);
extern "C" void sub_DllField_000011C0(void *a0, s32 a1, s32 a2);
extern "C" Pane *sub_DllField_00001300(void *owner, s32 id);
extern "C" void sub_DllField_00001318(void *a0, s32 a1, f32 v);
extern "C" int sub_DllField_000016F0(void *a0, int a1);
extern "C" u8 sub_DllField_00002480(Mon *mon);
extern "C" u32 sub_DllField_00002588(Mon *mon);
extern "C" void sub_DllField_00003990(void *a0, int a1);
extern "C" s32 sub_DllField_00003C00(Mon *mon);
extern "C" s32 sub_DllField_00003C08(Mon *mon);
extern "C" s32 sub_DllField_00003C10(Mon *mon);
extern "C" s32 sub_DllField_00003C30(Mon *mon);
extern "C" void sub_DllField_00003C38(Mon *mon, s32 a1);
extern "C" Unk_DllField_0006DCAC_Screen *sub_DllField_00003C40(void *a0);
extern "C" void sub_DllField_00003C48(void *tex, Pane *pane);
extern "C" void sub_DllField_00003C50(void *a0, Pane *pane);
extern "C" void sub_DllField_00003C58(void *a0, Mon *mon);
extern "C" void sub_DllField_00003C60(void *a0);
extern "C" f32 sub_DllField_00003C68(void *a0, s32 a1);
extern "C" void sub_DllField_0006EA5C(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllField_0006EAB8(Self *self);
extern "C" void sub_DllField_0006EBD0(Self *self, s32 a1);
extern "C" void sub_DllField_00071C38(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllField_00073D84(Self *self, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" void sub_DllField_0007412C(Self *self, s32 a1, s32 a2, s32 a3);
extern "C" Unk_DllField_0006DCAC_Mon *sub_DllField_000010A8(void *p, s32 kind);
static __forceinline void SetSlot(Unk_DllField_0006DCAC_Slot &slot, Unk_DllField_0006DCAC_Mon *mon, u32 index)
{
    slot.m_00 = mon;
    slot.m_08 = 1;
    slot.m_04 = index;
}
static __forceinline void Step1(Self *self) {
    sub_DllField_00073D84(self, 0, 0x14, 0, 0x80);
    sub_DllField_0006EBD0(self, 0xA);
    sub_DllField_00003C38(self->m_14c[0].m_00, 1);
    sub_DllField_0006EAB8(self);
    u32 firstIndex = self->m_14c[0].m_04;
    s32 form = sub_DllField_00002480(self->m_14c[0].m_00);
    Unk_DllField_0006DCAC_Table *table = self->m_f4[firstIndex];
    s32 sel = !(form < table->m_00) ? 0 : form;
    if (sub_DllField_00000B40(self->m_14c[0].m_00) == 0x19) {
        if (form != 0) {
            sel = 1;
        }
    }
    s32 old = self->m_278;
    if (old != -1) {
        if (sub_DllField_000016F0(self->m_98, old) != 0) {
            sub_DllField_00003990(self->m_98, old);
        }
    }
    s32 id = table->m_04[sel].m_00 + 0x31;
    self->m_278 = id;
    sub_DllField_0006EA5C(self, 0, id, 0, 1);
}
extern "C" void sub_DllField_0006DCAC(Self *self, s32 flag) {
    Self * self_self = self;
    Unk_DllField_0006DCAC *self_t = (Unk_DllField_0006DCAC *)self_self;
    s32 i;
    u32 index = self_self->m_140;
    Unk_DllField_0006DCAC_Mon *mon;
    s16 front = 0;
    s32 back = 0;
    bool found = false;
    for (i = 0; i < 6; i++) {
        mon = sub_DllField_000010A8(self_self->m_e8, i);
        if (sub_DllField_00000B40(mon) != 0 && sub_DllField_00003C30(mon) != 0) {
            found = true;
            break;
        }
    }
    if (self_self->m_14c[0].m_00 != 0) {
        sub_DllField_00003C38(self_self->m_14c[0].m_00, 0);
    }
    for (i = 0; i < 6; i++) {
        s32 h9 = i;
        {
            Unk_DllField_0006DCAC_Mon * rc = sub_DllField_000010A8(self_self->m_e8, h9);
            mon = rc;
        }
        if (sub_DllField_00000B40(mon) != 0 && (sub_DllField_00000B38(mon, 2) != 0 || (sub_DllField_00002588(mon) | found) == 0)) {
            back++;
        }
    }
    {
        s32 h5 = sub_DllField_00000B28(self_self->m_e8);
        s32 rc = h5 - back;
        back = rc;
    }
    for (i = 0; i < 6; i++) {
        mon = sub_DllField_000010A8(self_t->m_e8, index);
        u32 h2 = index;
        u32 h4 = index;
        Unk_DllField_0006DCAC_Mon * h15 = mon;
        if (sub_DllField_00000B40(mon) != 0 && (sub_DllField_00002588(mon) | found) != 0 && sub_DllField_00000B38(mon, 2) == 0) {
            SetSlot(self_t->m_14c[front++], mon, h2);
        } else if (sub_DllField_00000B38(mon, 2) != 0 || (sub_DllField_00000B40(mon) != 0 && (sub_DllField_00002588(mon) | found) == 0)) {
            Unk_DllField_0006DCAC_Mon * h8 = h15;
            u32 h11 = index;
            SetSlot(self_t->m_14c[back++], h8, h11);
        } else {
            self_t->m_14c[index].m_04 = index;
            self_self->m_14c[h4].m_08 = 0;
            self_self->m_14c[index].m_00 = mon;
        }
        if (++index >= 6) {
            index = 0;
        }
    }
    if (flag != 0) {
        void *tex = sub_DllField_00001300(self_self->m_98, 0xA0)->m_0c;
        void * h14 = tex;
        void * h7 = h14;
        void * h10 = h7;
        if (sub_DllField_00003C40(self_self->m_98)->m_10 != h14 && h14 != 0) {
            s32 h12 = 0xA0;
            Self * h0 = self_self;
            Self * h3 = h0;
            sub_DllField_00003C48(h10, sub_DllField_00001300(h3->m_98, h12));
            for (i = 0; i < 6; i++) {
                void *sub = sub_DllField_00001300(self_self->m_98, data_DllField_000FA530[i])->m_0c;
                if (sub_DllField_00003C40(self_self->m_98)->m_10 != sub && sub != 0) {
                    sub_DllField_00003C48(sub, sub_DllField_00001300(self_self->m_98, data_DllField_000FA530[i]));
                }
            }
            for (i = 0; i < 6; i++) {
                Pane *dst = sub_DllField_00001300(self_self->m_98, data_DllField_000FA578[i]);
                sub_DllField_00003C50(dst, sub_DllField_00001300(self_self->m_98, data_DllField_000FA530[self_self->m_14c[i].m_04]));
            }
            sub_DllField_00003C50(h14, sub_DllField_00001300(self_self->m_98, 0xA0));
        }
    }
    sub_DllField_00001028(self_self->m_d0, 20, self_self->m_14c[0].m_00);
    Step1(self);
    s32 a = sub_DllField_00003C08(self_self->m_14c[0].m_00);
    s32 b = sub_DllField_00003C10(self_self->m_14c[0].m_00);
    s32 c = sub_DllField_00003C00(self_self->m_14c[0].m_00);
    if (b == 0 && c != 4) {
        a = 0;
    }
    sub_DllField_00071C38(self_self, 0, 0x10, 1, a + 1);
    if (flag != 0) {
        sub_DllField_00003C58(self_self->m_ec, self_self->m_14c[0].m_00);
        sub_DllField_00003C60(self_self->m_ec);
    }
    s32 anim = self_self->m_298;
    s32 h1 = anim;
    if (anim != -1) {
        sub_DllField_00001318(self_self->m_98, h1, sub_DllField_00003C68(self_self->m_98, h1) - 2.0f);
        sub_DllField_000011C0(self_self->m_98, self_self->m_298, 1);
        Self * h6 = self_self;
        h6->m_298 = -1;
        sub_DllField_0007412C(self_self, 0, 0xC8, 0);
    }
}
