//! DllBattle:0x00071000 sub_DllBattle_00071000
#include "types.h"
#include "DllBattle/Unk_DllBattle_00071000.h"

extern "C" s32 sub_DllBattle_00000828(Unk_main_vtable_005DE89C *, s32);
extern "C" void sub_DllBattle_0006B1B8(Unk_DllBattle_00071000_List *, Unk_DllBattle_00071000 *);
extern "C" s32 sub_DllBattle_0006B2AC(Unk_DllBattle_00071000 *, s32 *, Unk_DllBattle_00071000_Mon **);
extern "C" void sub_DllBattle_0006B408(Unk_DllBattle_00071000 *, s32 *);
extern "C" void sub_DllBattle_0006F3F4(Unk_DllBattle_00071000_List *, Unk_DllBattle_00071000_Mon *);
extern "C" void sub_DllBattle_0006F5B4(Unk_DllBattle_00071000_List *);
extern "C" u32 sub_DllBattle_00070FD0(Unk_DllBattle_Bits_00070FD0 *);
extern "C" void sub_DllBattle_0007132C(void *, u32, s32, u32);
extern "C" void sub_DllBattle_000715CC(void);
extern "C" void sub_DllBattle_000716F0(void *, u32);
extern "C" s32 sub_DllBattle_0007180C(s32, s32);
extern "C" void sub_DllBattle_000718D0(Unk_DllBattle_00071000 *);
extern "C" void sub_DllBattle_00071F78(void *, u8, ...);
extern "C" s32 sub_DllBattle_000761E4(Unk_DllBattle_00071000_Info *, u8, u16);
extern "C" u32 sub_DllBattle_0007A934(void *, s32);

static __forceinline void ShowMessage(Unk_DllBattle_00071000 *self, Unk_DllBattle_00071000_Mon *mon, s32 value) {
    u32 old = sub_DllBattle_00070FD0(&self->m_437c);
    sub_DllBattle_000718D0(self);
    s32 r_ = sub_DllBattle_0007180C(2, mon->m_19);
    sub_DllBattle_0007180C(0x2F, r_);
    sub_DllBattle_000716F0(self, 0x9C);
    sub_DllBattle_000715CC();
    self->m_437c.m_raw = old;
}

static __forceinline bool IsDead(void *p) {
    if (sub_DllBattle_0007A934(p, 0xD) == 0) {
        return true;
    }
    return false;
}

extern "C" void sub_DllBattle_00071000(Unk_DllBattle_00071000 *self, u32 cmd) {
    s32 h0;
    s32 h1;
    self = self;
    s32 msg = -1;
    switch (cmd) {
    case 1:
        msg = 0x7A;
        break;
    case 2:
        msg = 0x7C;
        break;
    case 6:
        msg = 0xB9;
        break;
    case 7:
        msg = 0xBB;
        break;
    case 4:
        msg = 0x77;
        break;
    case 5:
        msg = 0x79;
        break;
    case 10:
        switch (self->m_1c->m_9) {
        case 1:
            msg = 0xCE;
            break;
        case 2:
            msg = 0xD0;
            break;
        case 3:
            msg = 0xD2;
            break;
        }
        break;
    case 0:
    case 3:
    case 8:
    case 9:
        break;
    }
    if (msg >= 0) {
        void * h7 = self->m_c;
        h0 = msg;
        void * h8 = h7;
        sub_DllBattle_0007132C(h8, 0x69, h0, 0xFFFF0000);
    }
    sub_DllBattle_00071F78(self->m_c, 0x28, cmd);
    switch (cmd) {
    case 10:
        Unk_DllBattle_00071000 * h5 = self;
        {
            s32 flag = 1;
            u8 h4 = self->m_1c->m_8;
            if (sub_DllBattle_000761E4(self->m_1c, self->m_1c->m_8, flag)) {
                sub_DllBattle_00071F78(h5->m_c, 0x26, h4, flag);
            }
            sub_DllBattle_00071F78(self->m_c, 0x59, 0);
            break;
        }
    case 7:
        {
            Unk_DllBattle_00071000_List * h3;
            Unk_DllBattle_00071000_List *list = self->m_1268;
            s32 iter;
            Unk_DllBattle_00071000_Mon *mon;
            sub_DllBattle_0006F5B4(list);
            sub_DllBattle_0006B408(self, &iter);
            h3 = list;
            while (sub_DllBattle_0006B2AC(self, &iter, &mon)) {
                sub_DllBattle_0006F3F4(list, mon);
            }
            Unk_DllBattle_00071000_Mon *p;
            Unk_DllBattle_00071000_Mon *p_c2;
            sub_DllBattle_0006B1B8(h3, self);
            Unk_DllBattle_00071000_List * h9 = self->m_1268;
            h9->m_70 = 0;
            Unk_DllBattle_00071000_Mon *p_c;
            while ((p = self->m_1268->Next()) != 0) {
                Unk_DllBattle_00071000 * self_in = self;
                h1 = 2;
                p_c2 = p;
                p_c = p_c2;
                Unk_DllBattle_00071000_Mon * h6 = p_c;
                Unk_main_vtable_005DE89C * h2 = p_c->m_0;
                if (!sub_DllBattle_00000828(h2, h1) && IsDead(h6) && h6->m_12 != 0) {
                    Unk_DllBattle_00071000_Mon * arg1_1 = h6;
                    ShowMessage(self_in, arg1_1, 7);
                }
            }
            break;
        }
    }
}
