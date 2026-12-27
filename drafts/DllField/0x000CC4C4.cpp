//@flags: fpreg
//! DllField:0x000CC4C4 sub_DllField_000CC4C4
#include "types.h"
#include "DllField/Unk_DllField_CC4C4.h"

extern "C" const Unk_DllField_CC4C4_Table data_DllField_000F9630;
extern "C" void _ZdlPv(void *);
extern "C" s32 sub_DllField_00001308(void *);
extern "C" s32 sub_DllField_00005770(void *);
extern "C" void *sub_DllField_000004A8(Unk_DllField_CC4C4_Sub60 *);
extern "C" void *sub_DllField_00000B20(void *, int);
extern "C" void *sub_DllField_00002268(void *, s32);
extern "C" void sub_DllField_00005778(void *, u16 *, u16 *);
extern "C" s32 sub_DllField_00005780(void *, u16, u16, s32);
extern "C" void sub_DllField_00000478(void *, void *, s32);
extern "C" u32 sub_DllField_00000F28(u8 *, u8);
extern "C" void sub_DllField_00005788(void *, u8);
extern "C" void sub_DllField_000003A0(void *, s32);
extern "C" Unk_DllField_CC4C4_Pane *sub_DllField_00001300(void *, s32);
extern "C" void sub_DllField_00003C48(Unk_DllField_CC4C4_Pane *, Unk_DllField_CC4C4_Pane *);
extern "C" void sub_DllField_00005760(Unk_DllField_CC4C4_Pane *, Unk_DllField_CC4C4_Pane *, Unk_DllField_CC4C4_Pane *);
extern "C" void sub_DllField_00000328(s32, s32, s32, s32);
extern "C" s32 sub_DllField_00003B18(void *);
extern "C" s32 sub_DllField_00000310(void *, s32, s32);
extern "C" s32 sub_DllField_00004EA0(void *);
extern "C" s32 sub_DllField_00005798(void *);
extern "C" s32 sub_DllField_000057A0(void *);
extern "C" void *sub_DllField_00005790(void *);
extern "C" s32 sub_DllField_0006C0E4(void *, s32);
extern "C" void sub_DllField_0006C308(void *);
extern "C" u8 sub_DllField_00004590(u8 *, s32);
extern "C" s32 sub_DllField_000CC4C4(Unk_DllField_CC4C4 *self) {
    s32 mode;
    const Unk_DllField_CC4C4_Icon *icons;
    s32 kind;
    u8 slot;
    Unk_DllField_CC4C4_Pane *icon;
    Unk_DllField_CC4C4_Pane *parent;
    s32 button;
    void *pad;
    u8 *bag;
    Unk_DllField_CC4C4 * self_l = self;
    mode = sub_DllField_00001308(self_l->m_7c);
    icons = data_DllField_000F9630.icons;
    const Unk_DllField_CC4C4_Icon * icons_l = icons;
    switch (mode) {
    case 0:
        break;
    case 1:
        {
            kind = sub_DllField_00005770(self_l->m_7c);
            const Unk_DllField_CC4C4_Icon * h3 = icons_l;
            if (kind == 4 || kind == 5 || kind == 6 || kind == 7 || kind == 8 || kind == 9) {
                Unk_DllField_CC4C4_Sub60 * h0 = self_l->m_1c->m_60;
                sub_DllField_00005778(sub_DllField_00002268(sub_DllField_000004A8(h0), 0), &self_l->m_84, &self_l->m_86);
                if (sub_DllField_00005780(self_l->m_70, self_l->m_84, self_l->m_86, data_DllField_000F9630.rows[kind].m_04) == 0) {
                    self_l->m_83 = 0;
                } else if (self_l->m_83 != 0xA) {
                    self_l->m_83++;
                    slot = kind - 4;
                    self_l->m_82 = slot;
                    sub_DllField_00005788(self_l->m_78, sub_DllField_00000F28(&(*self_l->m_1c->m_60->m_1c)->unk_16AB8, slot));
                    sub_DllField_00000478(self_l->m_110, self_l->m_70, h3[self_l->m_82].m_8);
                } else {
                    self_l->m_83 = 0;
                    sub_DllField_00000328(0x60009, 0, -1, 0);
                    sub_DllField_00003B18(self_l->m_7c);
                    sub_DllField_000003A0(self_l->m_110, 0);
                    icon = sub_DllField_00001300(self_l->m_70, icons_l[self_l->m_82].m_8);
                    parent = icon->m_c;
                    sub_DllField_00003C48(parent, icon);
                    sub_DllField_00005760(parent, sub_DllField_00001300(self_l->m_70, 0xA9), icon);
                    sub_DllField_00005778(sub_DllField_00002268(sub_DllField_000004A8(self_l->m_1c->m_60), 0), &self_l->m_84, &self_l->m_86);
                    self_l->m_d0 = 0;
                    return 0x2E;
                }
            }
            return 0x2C;
        }
    case 3:
        {
            button = sub_DllField_00004EA0(self_l->m_7c);
            s32 ret;
            if (button == 0xA) {
                sub_DllField_00000328(0x60008, 0, -1, 0);
                self_l->m_c8 = 5;
                self_l->m_d0 = 0;
                ret = 0x2D;
            } else {
                sub_DllField_00000328(0x60001, 0, -1, 0);
                s32 h1 = button;
                if (button == 4) {
                    self_l->m_82 = 0;
                    self_l->SetFlag(5);
                    ret = 0x38;
                } else {
                    if (h1 == 5) {
                        self_l->m_82 = 1;
                        self_l->SetFlag(6);
                    } else if (h1 == 6) {
                        self_l->m_82 = 2;
                        self_l->SetFlag(7);
                    } else if (h1 == 7) {
                        self_l->m_82 = 3;
                        self_l->SetFlag(8);
                    } else if (h1 == 8) {
                        self_l->m_82 = 4;
                        self_l->SetFlag(9);
                        self_l->SetFlag(4);
                    } else if (h1 == 9) {
                        self_l->m_82 = 5;
                        self_l->SetFlag(10);
                    } else {
                        break;
                    }
                    ret = 0x38;
                }
            }
            return ret;
        }
    }
    self_l->m_83 = 0;
    pad = sub_DllField_00000B20(sub_DllField_000004A8(self_l->m_1c->m_60), 0);
    if (sub_DllField_00000310(pad, 0x60, 0)) {
        sub_DllField_00000328(0x60008, 0, -1, 0);
        self_l->m_d0 = 1;
        if (self_l->m_48 != 0) {
            sub_DllField_0006C308(self_l);
        }
        return 0x2D;
    }
    if (sub_DllField_00000310(pad, 0x10, 0)) {
        sub_DllField_00000328(0x60001, 0, -1, 0);
        s32 h2 = self_l->m_82 + 5;
        self_l->SetFlag(h2);
        if (self_l->m_82 == 4) {
            self_l->SetFlag(4);
        }
        if (self_l->m_78 != 0) {
            _ZdlPv(sub_DllField_00005790(self_l->m_78));
            self_l->m_78 = 0;
        }
        sub_DllField_0006C0E4(self_l, data_DllField_000F9630.rows[self_l->m_82 + 4].m_20);
        return 0x38;
    }
    if (sub_DllField_00005798(self_l->m_78) == -3) {
        sub_DllField_00000328(0x60004, 0, -1, 0);
        bag = &(*self_l->m_1c->m_60->m_1c)->unk_16AB8;
        self_l->m_82 = sub_DllField_00004590(bag, sub_DllField_000057A0(self_l->m_78));
        sub_DllField_00000478(self_l->m_110, self_l->m_70, icons_l[self_l->m_82].m_8);
        return 0x2C;
    }
    return 0x2C;
}
