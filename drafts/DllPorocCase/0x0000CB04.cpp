//@flags: fpreg
//! DllPorocCase:0x0000CB04 sub_DllPorocCase_0000CB04
#include "types.h"
#include "DllPorocCase/sub_DllPorocCase_0000086C.h"
#include "DllPorocCase/Unk_DllPorocCase_CB04.h"

extern "C" s32 sub_DllPorocCase_0000090C(Unk_DllPorocCase_CB04_Scroll *scroll);
extern "C" void sub_DllPorocCase_00000C0C(u32 v);
extern "C" s16 sub_DllPorocCase_00009184(Unk_DllPorocCase_CB04_Scroll *scroll);

static __forceinline void ChangePage(Unk_DllPorocCase_CB04 *self, u16 id) {
    self->m_740 = 1;
    self->m_a4->v_4(id);
    self->m_740 = 0;
}

static __forceinline void SetTop(Unk_DllPorocCase_CB04_Scroll *const &scroll, s16 top) {
    scroll->m_dc = top;
    s16 max = sub_DllPorocCase_00009184(scroll);
    if (top >= max) {
        top = max;
    } else if (top <= 0) {
        top = 0;
    }
    scroll->m_dc = top;
}

static __forceinline void SetCursor(Unk_DllPorocCase_CB04_Scroll *scroll, const s16 &pos) {
    SetTop(scroll, (s16)(s32)sub_DllPorocCase_0000086C(pos, scroll->m_9c) * scroll->m_aa);
    s32 line = (s32)sub_DllPorocCase_0000086C(scroll->m_dc, scroll->m_aa);
    s32 num = scroll->m_9c;
    u64 div = sub_DllPorocCase_0000086C((s16)(pos - line * num), num);
    scroll->m_102 = (s16)(s32)div * num + (s32)(div >> 32);
    scroll->m_120 = 0;
    scroll->m_11d = 1;
}

extern "C" void sub_DllPorocCase_0000CB04(Unk_DllPorocCase_CB04 *self) {
    if (((u8) (self->m_history.m_num)) != 0) {
        s32 index = self->m_dc;
        bool h2 = index >= 0 && self->m_list.m_num > index;
        s32 h0 = index;
        if (h2) {
            u16 id = self->m_history.m_entry[((u8) (self->m_history.m_num)) - 1].m_0;
            u8 *num = &self->m_history.m_num;
            *num = ((u8) (self->m_history.m_num)) - 1;
            u16 old = self->m_list.m_entry[h0].m_0;
            {
                self->m_740 = 1;
                self->m_a4->v_4(id);
                self->m_740 = 0;
            }
            s32 h1 = self->m_list.m_entry[self->m_dc].m_0;
            if (old != h1) {
                s32 pos = (self->m_dc + 1);
                self->m_dc = pos;
                self->m_e0++;
                SetCursor(self->m_b0, pos);
            }
        } else {
            u8 rest = ((u8) (self->m_history.m_num)) - 1;
            u16 id = self->m_history.m_entry[((u8) (self->m_history.m_num)) - 1].m_0;
            self->m_history.m_num = rest;
            switch (rest) {
            case 1:
                switch (-index) {
                case 2:
                    self->m_dc = self->m_e0;
                    break;
                }
                break;
            case 0:
                switch (-index) {
                case 2:
                case 3:
                    self->m_dc = self->m_e0;
                    break;
                }
                break;
            }
            {
                self->m_740 = 1;
                self->m_a4->v_4(id);
                self->m_740 = 0;
            }
        }
    }
    sub_DllPorocCase_00000C0C(sub_DllPorocCase_0000090C(self->m_b0));
}
