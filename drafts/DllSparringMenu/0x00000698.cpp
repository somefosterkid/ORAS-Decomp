//@flags: fpreg
//! DllSparringMenu:0x00000698 sub_DllSparringMenu_00000698
#include "types.h"
#include "DllSparringMenu/Unk_SparResult698.h"

extern "C" {
extern Unk_SparEntry698 data_DllSparringMenu_0000607C[];
extern u8 data_DllSparringMenu_0000600C[];
extern u32 data_DllSparringMenu_000061F0[];
extern s32 data_DllSparringMenu_00006724[];
extern u32 data_DllSparringMenu_00006744[];
extern u32 data_DllSparringMenu_0000675C[];
extern u32 data_DllSparringMenu_00006774[];

void sub_DllSparringMenu_00000180(void *, s32, void *);
void sub_DllSparringMenu_00000188(void *, s32, s32);
void sub_DllSparringMenu_00000190(void *, s32, s32, s32);
void sub_DllSparringMenu_00000198(void *, s32, s32, s32, s32);
void sub_DllSparringMenu_000001A0(void *, void *, s32);
void sub_DllSparringMenu_000001A8(void *, s32, s32, s32, u32);
void sub_DllSparringMenu_000001B0(void *, s32, s32, s32);
void *sub_DllSparringMenu_000001B8(void *, s32);
void *sub_DllSparringMenu_000001C0(void *, s32);
void sub_DllSparringMenu_000001C8(void *, void *, s32, s32, f32 *);
u32 sub_DllSparringMenu_000001D0(void *);
void sub_DllSparringMenu_000001D8(void *, s32, s32, s32, f32);
f32 sub_DllSparringMenu_000001E0(f32 *, f32);
void sub_DllSparringMenu_000001E8(void *, s32, u32, s32, s32, s32);
f32 sub_DllSparringMenu_000001F0(f32, f32);
void sub_DllSparringMenu_000001F8(void *, s32, s32, void *);
void sub_DllSparringMenu_00000200(void *, s32, s32, s32);
f32 sub_DllSparringMenu_00000208(void *, s32, s32);
s32 sub_DllSparringMenu_00000210(void *, s32);
s32 sub_DllSparringMenu_00000218(void *);
u32 sub_DllSparringMenu_00000220(void *, void *, u8);
void sub_DllSparringMenu_00000228(void *, s32);
s32 sub_DllSparringMenu_00000230(void *);
void sub_DllSparringMenu_00000238(s32, s32, u16, s32);
void sub_DllSparringMenu_00000240(void *, s32, s32);
void sub_DllSparringMenu_00000248(void *, s32, s32, f32);
s32 sub_DllSparringMenu_00000250(void *);
s32 sub_DllSparringMenu_00000258(void *);
void sub_DllSparringMenu_00000260(void *, s32, s32, s32, s32, s32);
u32 sub_DllSparringMenu_00000268(void *, u8);
void sub_DllSparringMenu_00000270(void *, u8, s32);
s32 sub_DllSparringMenu_00000278(void *);
s32 sub_DllSparringMenu_00000280(void *);
void sub_DllSparringMenu_00000288(void *, s32);
void sub_DllSparringMenu_00000290(void *, s32);
void sub_DllSparringMenu_00000298(void *, s32, void *);
void sub_DllSparringMenu_000002A0(void *, s32, s32, s32);
s32 sub_DllSparringMenu_000002A8(void *);
Unk_SparList698 *sub_DllSparringMenu_000002B0(u32, void *);
Unk_SparList698 *sub_DllSparringMenu_000002B8(Unk_SparList698 *, void *, s32, s32);
u32 sub_DllSparringMenu_000002C0(u32);
void sub_DllSparringMenu_000002C8(void *, u8);
void sub_DllSparringMenu_000002D0(void *, s32, s32);
void sub_DllSparringMenu_000002D8(void *, s32, s32, s32);
bool sub_DllSparringMenu_000002E0(void *, u16, s32, void *);
void * sub_DllSparringMenu_000002E8(void *, s32, s32, s32);
void sub_DllSparringMenu_000002F0(void *, s32, s32, void *, s32, s32);
s32 sub_DllSparringMenu_000002F8(void *, s32);
void sub_DllSparringMenu_00000300(void *, s32);
void sub_DllSparringMenu_00002518(Unk_SparResult698 *, s32);
void sub_DllSparringMenu_00003538(Unk_SparResult698 *, s32, s32, s32);
void sub_DllSparringMenu_00003640(Unk_SparPane698 *, void *, s32, f32);
void sub_DllSparringMenu_000037B8(Unk_SparResult698 *, s32);
}

static __forceinline void ShowPane(Unk_SparView698 *view, const s32 &id, const s32 &index)
{
    sub_DllSparringMenu_00000190(view->m_4, id, index, 0);
    sub_DllSparringMenu_00000198(view->m_4, id, index, 1, 1);
}

static __forceinline void *GetText(void *msg, s32 pane, s32 id)
{
    return sub_DllSparringMenu_000001C0(sub_DllSparringMenu_000001B8(msg, pane), id);
}

static __forceinline Unk_SparList698 *CreateList(Unk_SparResult698 *self, s32 id)
{
    Unk_SparList698 *list = sub_DllSparringMenu_000002B0(0x78, self->m_30);
    if (list) {
        list = sub_DllSparringMenu_000002B8(list, self->m_30, id, 1);
    }
    return list;
}

static __forceinline bool IsSingle(s32 no)
{
    return no == 0 || (u32)(no - 0x14) < 11;
}

static __forceinline void OpenNext(Unk_SparResult698 *self)
{
    if (!sub_DllSparringMenu_000002F8(self->m_4, self->m_50 + 1)) {
        sub_DllSparringMenu_00000300(self->m_4, self->m_50 + 1);
        self->m_18->m_c = 1;
        self->m_18->m_10 = self->m_50 + 1;
    }
}

extern "C" void sub_DllSparringMenu_00000698(Unk_SparResult698 *self)
{
    s32 before;
    f32 frac;
    void *name;
    f32 time[2];
    {
        void *msg = self->m_28->m_0->m_4;
        self->m_50 = self->m_18->m_8;
        sub_DllSparringMenu_00000180(self->m_8, self->m_50, &self->m_108);
        self->m_64 = self->m_108.m_6;
        if (self->m_18->m_40 != 0) {
            const Unk_SparEntry698 *e = &data_DllSparringMenu_0000607C[self->m_18->m_40];
            if (e->m_2 == 10) {
                self->m_64 *= e->m_4;
            }
        }
        sub_DllSparringMenu_00000188(msg, 0, 0);
        sub_DllSparringMenu_00000188(msg, 1, 0);
        sub_DllSparringMenu_00000188(msg, 2, 1);
        sub_DllSparringMenu_00000188(msg, 3, 1);
        ShowPane(self->m_28->m_0, 2, 0);
        ShowPane(self->m_28->m_0, 3, 0);
        ShowPane(self->m_28->m_0, 2, 1);
        self->m_28->m_0->m_14.Set(2, 3);
        const s32 &k_4 = 4;
        ShowPane(self->m_28->m_0, k_4, 1);
        sub_DllSparringMenu_000001A0(msg, self->m_c, 0xa6);
        self->m_28->m_0->m_1c->vf4(self->m_c);
        sub_DllSparringMenu_000037B8(self, 1);
        sub_DllSparringMenu_000001A8(msg, 3, 0x83, 2, data_DllSparringMenu_000061F0[self->m_50]);
        if (self->m_108.m_0 == 0) {
            sub_DllSparringMenu_00000200(msg, 2, 0xcb, 0);
        } else {
            sub_DllSparringMenu_000001B0(msg, 2, 0xcb, self->m_108.m_0 + 9);
        }
        sub_DllSparringMenu_000001B0(msg, 2, 0xc9, self->m_50 + 0x14);
        {
            Unk_SparPane698 *pane = self->m_28->m_0->m_10;
            f32 color[4];
            void *text = GetText(msg, 2, 0x114);
            color[0] = 0.0f;
            color[1] = 0.0f;
            void * text_in = text;
            color[2] = 0.0f;
            color[3] = 0.0f;
            sub_DllSparringMenu_000001C8(pane->m_90, text_in, 0, 0, color);
            pane->m_94 = text_in;
        }
        sub_DllSparringMenu_00003640(self->m_28->m_0->m_10, self->m_18->m_20, 1, 1.0f);
        {
            Unk_SparView698 *view = self->m_28->m_0;
            f32 rate = (f32)(s32)sub_DllSparringMenu_000001D0(self->m_18->m_20) * 0.00196078443f * 128.0f;
            sub_DllSparringMenu_000001D8(view->m_4, 2, 9, 0, rate);
            sub_DllSparringMenu_000001D8(view->m_4, 2, 10, 0, rate);
        }
        sub_DllSparringMenu_000001B0(msg, 2, 0xdb, 0x3c);
        sub_DllSparringMenu_000001B0(msg, 2, 0xdd, 0x41);
        sub_DllSparringMenu_000001B0(msg, 2, 0xdf, 0x42);
        sub_DllSparringMenu_000001B0(msg, 2, 0xe1, 0x43);
        sub_DllSparringMenu_000001B0(msg, 2, 0xe3, 0x44);
        sub_DllSparringMenu_000001B0(msg, 2, 0xe5, 0x45);
        sub_DllSparringMenu_000001B0(msg, 2, 0xe7, 0x46);
        sub_DllSparringMenu_000001B0(msg, 3, 0xb1, 0x82);
        sub_DllSparringMenu_000001B0(msg, 3, 0x95, 0x3d);
        sub_DllSparringMenu_000001B0(msg, 3, 0x97, 0x3e);
        {
            frac = sub_DllSparringMenu_000001E0(time, self->m_18->m_4);
            sub_DllSparringMenu_000001E8(msg, 0, (u32)(time[0] * 0.0166666675f), 1, 0, 1);
            sub_DllSparringMenu_000001E8(msg, 1, (u32)sub_DllSparringMenu_000001F0(time[0], 60.0f), 2, 2, 1);
            sub_DllSparringMenu_000001E8(msg, 2, (u32)(frac * 10.0f), 1, 0, 1);
        }
        sub_DllSparringMenu_000001A0(msg, self->m_c, 0x4a);
        sub_DllSparringMenu_000001F8(msg, 3, 0xb3, self->m_c);
        self->m_128 = 0;
        {
            u32 type = self->m_108.m_4;
            if (type == 7 || self->m_18->m_2 != 1) {
                sub_DllSparringMenu_00000200(msg, 2, 0xc6, 0);
                sub_DllSparringMenu_00000200(msg, 2, 0x113, 0);
                sub_DllSparringMenu_00000200(msg, 2, 0x132, 0);
            } else {
                s32 i = 0;
                do {
                    if (type == i || type == 6) {
                        self->m_128 |= 1 << i;
                    }
                    ++i;
                } while (i < 6);
            }
        }
        s32 kind = 0;
        f32 best = sub_DllSparringMenu_00000208(self->m_4, self->m_50, self->m_70);
        bool first = best == 0.0f;
        bool over = self->m_18->m_4 > (f32)self->m_108.m_2;
        bool newBest = self->m_18->m_4 > best || best == 0.0f;
        s32 rank = sub_DllSparringMenu_00000210(self->m_18->m_20, self->m_50);
        before = sub_DllSparringMenu_00000218(self->m_18->m_20);
        self->m_72 = newBest;
        self->m_73 = over;
        self->m_60 = -1;
        if (self->m_18->m_2 == 1) {
            sub_DllSparringMenu_00000228((*self->m_0->m_1c)->m_1c8d4, 0x43);
            sub_DllSparringMenu_00000238(0x236, sub_DllSparringMenu_00000230(self->m_18->m_20), self->m_50, 0);
            if (over) {
                sub_DllSparringMenu_00000240(self->m_18->m_20, self->m_50, 1);
            }
            if (newBest) {
                sub_DllSparringMenu_00000248(self->m_4, self->m_50, self->m_70, self->m_18->m_4);
                sub_DllSparringMenu_00000260(self->m_4, self->m_50, sub_DllSparringMenu_00000230(self->m_18->m_20), sub_DllSparringMenu_00000258(self->m_18->m_20), sub_DllSparringMenu_00000250(self->m_18->m_20), self->m_70);
            }
            if (first) {
                if (!over) {
                    kind = 2;
                } else if (!newBest) {
                    kind = 1;
                }
            } else {
                if (!over) {
                    kind = 7;
                } else if (newBest) {
                    kind = rank ? 3 : 4;
                } else {
                    kind = rank ? 5 : 6;
                }
            }
            if (self->m_108.m_4 != 7) {
                u32 level;
                if (self->m_108.m_4 == 6) {
                    level = 0;
                } else {
                    level = sub_DllSparringMenu_00000268(self->m_18->m_20, data_DllSparringMenu_0000600C[self->m_108.m_4]);
                }
                u32 score = sub_DllSparringMenu_000001D0(self->m_18->m_20);
                if (score >= 0x1FE && before == -4) {
                    self->m_5c = 0x93;
                    self->m_128 = 0;
                } else if (score >= 0x1FE) {
                    self->m_5c = 0x92;
                    self->m_128 = 0;
                } else if (level >= 0xfc) {
                    self->m_5c = 0x91;
                    self->m_128 = 0;
                } else {
                    u32 type = self->m_108.m_4;
                    self->m_5c = data_DllSparringMenu_00006724[type];
                    if (type != 6) {
                        sub_DllSparringMenu_00000270(self->m_18->m_20, data_DllSparringMenu_0000600C[type], self->m_64);
                    } else {
                        for (u32 j = 0; j < 6; j++) {
                            sub_DllSparringMenu_00000270(self->m_18->m_20, data_DllSparringMenu_0000600C[j], self->m_64);
                        }
                    }
                }
            } else {
                self->m_5c = 0x94;
            }
            u32 score = sub_DllSparringMenu_000001D0(self->m_18->m_20);
            s32 after = sub_DllSparringMenu_00000218(self->m_18->m_20);
            if (sub_DllSparringMenu_00000278(self->m_18->m_20)) {
                self->m_60 = 0x9a;
            } else if (sub_DllSparringMenu_00000280(self->m_18->m_20) && after == -4) {
                self->m_60 = 0x99;
                sub_DllSparringMenu_00000288(self->m_18->m_20, 1);
            } else if (sub_DllSparringMenu_00000280(self->m_18->m_20) && self->m_108.m_4 == 7) {
                self->m_60 = 0x98;
            } else if (sub_DllSparringMenu_00000280(self->m_18->m_20)) {
                self->m_60 = 0x97;
            } else if (score >= 0x1FE && !sub_DllSparringMenu_00000280(self->m_18->m_20)) {
                self->m_60 = 0x96;
                sub_DllSparringMenu_00000290(self->m_18->m_20, 1);
            } else if (score < 0x1FE && !sub_DllSparringMenu_00000280(self->m_18->m_20)) {
                self->m_60 = 0x95;
                sub_DllSparringMenu_000001E8(msg, 2, 0x1FE - score, 3, 0, 1);
            }
        } else {
            kind = 8;
        }
        for (s32 i = 0; i <= 5; i++) {
            if (self->m_128 & (1 << i)) {
                sub_DllSparringMenu_00000200(msg, 2, data_DllSparringMenu_00006744[i], 1);
                sub_DllSparringMenu_00000200(msg, 2, data_DllSparringMenu_0000675C[i], 1);
                sub_DllSparringMenu_000001E8(msg, 0, self->m_64, 2, 0, 1);
                sub_DllSparringMenu_000001A0(msg, self->m_c, 0x47);
                sub_DllSparringMenu_000001F8(msg, 2, data_DllSparringMenu_0000675C[i], self->m_c);
                sub_DllSparringMenu_000001E8(msg, 0, sub_DllSparringMenu_00000220(self->m_4, self->m_18->m_20, i), 2, 0, 1);
                sub_DllSparringMenu_000001A0(msg, self->m_c, 0x47);
                sub_DllSparringMenu_000001F8(msg, 2, data_DllSparringMenu_00006774[i], self->m_c);
            } else {
                sub_DllSparringMenu_00000200(msg, 2, data_DllSparringMenu_00006744[i], 0);
                sub_DllSparringMenu_00000200(msg, 2, data_DllSparringMenu_0000675C[i], 0);
            }
        }
        sub_DllSparringMenu_00000298(msg, 0, self->m_18->m_20);
        sub_DllSparringMenu_000002A0(msg, 1, self->m_108.m_4 + 0x41, 0);
        sub_DllSparringMenu_00002518(self, kind);
        {
            u32 column = 0;
            if (self->m_18->m_2 == 1) {
                column = over ? 2 : 1;
            }
            sub_DllSparringMenu_00000200(msg, 3, 0x8d, self->m_108.m_8 != 0xFFFF);
            self->m_68 = sub_DllSparringMenu_000002A8(self->m_4) | (self->m_108.m_8 == 0xFFFF);
            {
                Unk_SparPrize698 prize[10];
                Unk_SparList698 *list = CreateList(self, 0x7f);
                u32 roll = sub_DllSparringMenu_000002C0(100);
                sub_DllSparringMenu_00000180(list, self->m_108.m_8, prize);
                for (s32 i = 9; i >= 0; i--) {
                    if (prize[i].m_2[column] <= roll && prize[i].m_0 != 0 && prize[i].m_0 != 0xFFFF) {
                        if (!self->m_68) {
                            sub_DllSparringMenu_000002C8(self->m_4, prize[i].m_0);
                        }
                        sub_DllSparringMenu_000002D0(msg, 3, prize[i].m_0);
                        sub_DllSparringMenu_000002D8(msg, 3, 0x99, 0x3f);
                        const s32 &k = 3;
                        const s32 &k_2 = 0x9b;
                        const s32 &k_3 = 3;
                        sub_DllSparringMenu_000001A8(self->m_28->m_0->m_4, k, k_2, k_3, prize[i].m_0 + 1);
                        break;
                    }
                }
                delete list;
            }
            self->m_6c = 0;
            self->m_69 = 0;
            sub_DllSparringMenu_00000200(msg, 3, 0x91, self->m_108.m_a != 0xFFFF);
            if (self->m_108.m_a != 0xFFFF) {
                Unk_SparPrize698 prize[10];
                Unk_SparList698 *list = CreateList(self, 0x80);
                u32 roll = sub_DllSparringMenu_000002C0(100);
                sub_DllSparringMenu_00000180(list, self->m_108.m_a, prize);
                for (s32 i = 9; i >= 0; i--) {
                    if (prize[i].m_2[column] <= roll) {
                        self->m_6c = prize[i].m_0;
                        break;
                    }
                }
                delete list;
                if (self->m_6c > 0 && self->m_6c != 0xFFFF) {
                    self->m_69 = !sub_DllSparringMenu_000002E0(self->m_18->m_38, self->m_6c, 1, self->m_30);
                    void * r_ = sub_DllSparringMenu_000002E8(msg, 3, self->m_6c, 1);
                    sub_DllSparringMenu_000002D8(r_, 3, 0x9d, 0x40);
                    s32 item = self->m_6c;
                    name = GetText(self->m_28->m_0->m_4, 3, 0x9f);
                    sub_DllSparringMenu_000002F0(self->m_14, 0, item, name, 0, 0);
                }
            }
        }
    }
    self->m_18->m_c = 0;
    switch (self->m_18->m_2) {
    case 2:
        if (self->m_50 == 0) {
            OpenNext(self);
        }
        break;
    case 1:
        if (IsSingle(self->m_50)) {
            OpenNext(self);
        } else if (self->m_50 == 1) {
            for (s32 i = 2; i <= 7; i++) {
                sub_DllSparringMenu_00000300(self->m_4, i);
            }
            self->m_18->m_c = 6;
            self->m_18->m_10 = 2;
        } else if ((u32)(self->m_50 - 2) <= 5) {
            sub_DllSparringMenu_00003538(self, 2, 7, 1);
        } else if ((u32)(self->m_50 - 8) <= 5) {
            sub_DllSparringMenu_00003538(self, 8, 0xd, 1);
        }
        break;
    }
    self->m_54 = 0;
}
