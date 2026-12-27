//@flags: fpreg
//! DllPorocCase:0x00009B60 sub_DllPorocCase_00009B60
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_0000086C.h"
#include "DllPorocCase/Unk_DllPorocCase_00009B60.h"

extern "C" int sub_DllPorocCase_00000A7C(...);
extern "C" s32 sub_DllPorocCase_0000080C(Unk_DllPorocCase_00009B60 *self);
extern "C" s32 sub_DllPorocCase_00000884(s32 *item);
extern "C" s32 sub_DllPorocCase_0000088C(void);
extern "C" s32 sub_DllPorocCase_0000089C(s32 *item);
extern "C" s32 sub_DllPorocCase_00000A74(void *p, s32 a);
extern "C" s32 *sub_DllPorocCase_00007F68(Unk_DllPorocCase_00009B60 *self, s32 index);
extern "C" void sub_DllPorocCase_00007FB4(Unk_DllPorocCase_00009B60_Window *win, void *data, s32 id);
extern "C" s32 sub_DllPorocCase_000082E4(Unk_DllPorocCase_00009B60 *self);
extern "C" void sub_DllPorocCase_00009208(Unk_DllPorocCase_00009B60_Window *win, s32 on);

static __forceinline void Piece1(Unk_DllPorocCase_00009B60_Listener *const &listener, s32 *const &item, s32 arg, Unk_DllPorocCase_00009B60 *const &self, s32 kHeld1) { listener->vf0(sub_DllPorocCase_0000089C(item), arg); self->m_11e = kHeld1; }
extern "C" void sub_DllPorocCase_00009B60(Unk_DllPorocCase_00009B60 *self)
{
    bool kHeld1 = true;
    if (self->m_11d && (s32)(sub_DllPorocCase_0000086C(self->m_dc, self->m_aa) >> 32) == 0 && self->m_e2 == 0 && self->m_11c == 0) {
        self->m_11d = 0;
        switch (self->m_120) {
        case 0:
            s16 h8 = self->m_102;
            {
                Unk_DllPorocCase_00009B60 * h15 = self;
                if (h8 < 0) {
                    h15->m_102 += h15->m_9c;
                }
                s16 h2 = self->m_b4;
                s16 h11 = self->m_b6;
                s32 h4 = h11 - 1;
                s16 h5 = (s16)(h4);
                s16 h18 = self->m_102;
                u32 h17 = self->m_9c;
                s16 last = h5 * h17 + (s16)(h2 - 1);
                if (h18 > last) {
                    Unk_DllPorocCase_00009B60 * h6 = self;
                    h6->m_102 -= h6->m_9c;
                }
                s32 *item = sub_DllPorocCase_00007F68(self, sub_DllPorocCase_000082E4(self));
                if (!item) {
                    self->m_102 -= self->m_9c;
                    item = sub_DllPorocCase_00007F68(self, sub_DllPorocCase_000082E4(self));
                    if (!item) {
                        break;
                    }
                }
                if (sub_DllPorocCase_0000088C()) {
                    Unk_DllPorocCase_00009B60_Listener *listener = self->m_c0;
                    s32 arg = sub_DllPorocCase_00000884(item);
                    Unk_DllPorocCase_00009B60_Listener * h16 = listener;
                    Piece1(h16, item, arg, self, kHeld1);
                    if (self->m_bc) {
                        s32 index = sub_DllPorocCase_0000089C(item);
                        Unk_DllPorocCase_00009B60_Window *win = self->m_bc;
                        sub_DllPorocCase_00007FB4(win, self->m_7c, self->m_84[index].m_0);
                        sub_DllPorocCase_00009208(win, 1);
                        if (!(sub_DllPorocCase_0000080C(self))) {
                            sub_DllPorocCase_00009208(self->m_bc, 0);
                        } else {
                            sub_DllPorocCase_00009208(self->m_bc, 1);
                        }
                    }
                }
                break;
            }
        case 1:
            if (!self->m_bc) {
                return;
            }
            Unk_DllPorocCase_00009B60 * h3 = self;
            h3->m_c0->vf0(h3->m_8c->m_8, -1);
            void * h0 = self->m_7c;
            {
                Unk_DllPorocCase_00009B60_Window *win = self->m_bc;
                s32 h9 = self->m_8c->m_8;
                sub_DllPorocCase_00007FB4(win, h0, h9);
                sub_DllPorocCase_00009208(win, 1);
                sub_DllPorocCase_00009208(self->m_bc, 1);
            }
            break;
        case 2:
            s8 h13 = self->m_121;
            if (!h13 || !self->m_bc || !self->m_90) {
                return;
            }
            self->m_c0->vf0(self->m_90->m_0, -2);
            Unk_DllPorocCase_00009B60 * h1 = self;
            {
                Unk_DllPorocCase_00009B60_Msg * h7 = self->m_90;
                Unk_DllPorocCase_00009B60_Window *win = h1->m_bc;
                sub_DllPorocCase_00007FB4(win, self->m_7c, h7->m_0);
                sub_DllPorocCase_00009208(win, 1);
                sub_DllPorocCase_00009208(self->m_bc, 1);
            }
            break;
        case 3:
            if (!self->m_122 || !self->m_bc || !self->m_94) {
                return;
            }
            self->m_c0->vf0(self->m_94->m_0, -3);
            {
                Unk_DllPorocCase_00009B60_Window *win = self->m_bc;
                sub_DllPorocCase_00007FB4(win, self->m_7c, self->m_94->m_0);
                sub_DllPorocCase_00009208(win, 1);
                sub_DllPorocCase_00009208(self->m_bc, 1);
            }
            break;
        default:
            return;
        }
    }
    s32 h10 = self->m_120;
    if ((s16)h10 == 0 && self->m_11e && (s32)(sub_DllPorocCase_0000086C(self->m_dc, self->m_aa) >> 32) == 0 && self->m_e2 == 0 && self->m_11c == 0) {
        s32 *item = sub_DllPorocCase_00007F68(self, sub_DllPorocCase_000082E4(self));
        if (item) {
            if (self->m_138 && sub_DllPorocCase_00000A74(self->m_138, 0)) {
                return;
            }
            self->m_11e = 0;
            Unk_DllPorocCase_00009B60_Listener *listener = self->m_c0;
            s32 arg = sub_DllPorocCase_00000884(item);
            Unk_DllPorocCase_00009B60_Listener * h12 = listener;
            s32 * h14 = item;
            h12->vf4(sub_DllPorocCase_0000089C(h14), arg);
        } else {
            sub_DllPorocCase_00000A7C(0, 0, 0);
        }
    }
}
