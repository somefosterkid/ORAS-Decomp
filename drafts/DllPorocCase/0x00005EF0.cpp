//! DllPorocCase:0x00005EF0 sub_DllPorocCase_00005EF0
#include "types.h"
#include "DllPorocCase/Unk_DllPorocCase_vtable_00010ADC.h"
#include "main/Unk_main_flow_00340404_A1.h"
#include "Unk_main_vtable_005DD460.h"
#include "nw_ut_LinkIter.h"

class Unk_sub_004C810C_Arg0;
extern "C" {
Unk_main_vtable_005DD460 *sub_DllPorocCase_0000043C();
Unk_sub_004C810C_Arg0 *sub_DllPorocCase_0000050C(Unk_main_vtable_005DD460 *p);
Unk_main_flow_00340404_A1 *sub_DllPorocCase_0000084C(Unk_sub_004C810C_Arg0 *a0, u32 a1);
s32 sub_DllPorocCase_00000854(Unk_main_flow_00340404_A1 *p);
u32 sub_DllPorocCase_0000085C(void *p, u32 mask, u32 b);
bool sub_DllPorocCase_00000864(void *a, s32 b, s32 c);
u32 sub_DllPorocCase_00000874(void *a, u32 b, u32 c);
void sub_DllPorocCase_000006F4(u32 a, u32 b, s32 c, u32 d);
void sub_DllPorocCase_0000018C(s32 a, s32 b, s32 c);
s32 sub_DllPorocCase_00008430(Unk_DllPorocCase_vtable_00010ADC *self, s32 col, s32 row);
void sub_DllPorocCase_00008378(Unk_DllPorocCase_vtable_00010ADC *self, s32 a, s32 b);
s16 sub_DllPorocCase_000082E4(Unk_DllPorocCase_vtable_00010ADC *self);
s16 sub_DllPorocCase_00009184(Unk_DllPorocCase_vtable_00010ADC *self);
void sub_DllPorocCase_00009208(Unk_DllPorocCase_vtable_00010ADC *self, s32 a);
void sub_DllPorocCase_0000087C(void *p, s32 item);
s32 sub_DllPorocCase_00000884(Unk_PorocItem *item);
s32 sub_DllPorocCase_0000088C(Unk_PorocItem *item);
s32 sub_DllPorocCase_00000894(Unk_PorocItem *item);
u16 sub_DllPorocCase_0000089C(Unk_PorocItem *item);
extern const Unk_DllPorocCase_StateTable data_DllPorocCase_0000F000;
extern const u32 data_DllPorocCase_0000F0CC[];
}

static __forceinline void SetState(Unk_DllPorocCase_vtable_00010ADC *self, Unk_DllPorocCase_vtable_00010ADC::PorocCaseFn fn) {
    self->m_d0 = fn;
    self->m_d8 = 0;
}

static __forceinline void PlaySe() {
    sub_DllPorocCase_000006F4(0x60004, 0, -1, 0);
}

static __forceinline void SetPos(Unk_DllPorocCase_vtable_00010ADC *self, s16 from, s16 to) {
    self->m_ec = to;
    self->m_e8 = to;
    self->m_f0 = to;
}

static __forceinline s16 Index(Unk_DllPorocCase_vtable_00010ADC *self, s16 row, s16 col) {
    return row * self->m_9c + col;
}

static __forceinline bool InRange(Unk_DllPorocCase_vtable_00010ADC *self, s32 row, s32 col) {
    s32 rows = self->m_b6;
    s32 cols = self->m_b4;
    s16 idx = row * self->m_9c + col;
    s16 last = (s16)(rows - 1) * self->m_9c + (s16)(cols - 1);
    return idx >= 0 && last >= idx;
}

static __forceinline s16 Page(Unk_DllPorocCase_vtable_00010ADC *self) {
    if (self->m_dc % self->m_aa != 0 || self->m_e2 != 0 || self->m_11c != 0) {
        sub_DllPorocCase_0000018C(0, 0, 0);
    }
    return self->m_dc / self->m_aa;
}

static __forceinline void Snap(Unk_DllPorocCase_vtable_00010ADC *self) {
    s16 row = self->m_102 / self->m_9c;
    self->m_102 = row * self->m_9c + self->m_102 % self->m_9c;
    self->m_120 = 0;
}

static __forceinline void Part1(Unk_DllPorocCase_vtable_00010ADC *self_1) { if ( sub_DllPorocCase_00009184 ( self_1 ) == self_1 -> m_dc ) { PlaySe ( ) ; s16 last = self_1 -> m_98 - 1 ; s16 rest = last - Page ( self_1 ) * self_1 -> m_9c ; s16 r = rest / self_1 -> m_9c ; self_1 -> m_102 = r * self_1 -> m_9c + rest % self_1 -> m_9c ; self_1 -> m_120 = 0 ; self_1 -> m_11d = 1 ; } else { PlaySe ( ) ; if ( self_1 -> m_bc != 0 ) { sub_DllPorocCase_00009208 ( self_1 -> m_bc , 0 ) ; } self_1 -> m_100 = self_1 -> m_98 - ( self_1 -> m_dc / self_1 -> m_aa ) * self_1 -> m_9c - 1 ; SetPos ( self_1 , self_1 -> m_dc , ( s16 ) ( self_1 -> m_dc + self_1 -> m_aa ) ) ; self_1 -> m_f4 = 0 ; self_1 -> m_fc = 0 ; self_1 -> m_f8 = data_DllPorocCase_0000F0CC [ self_1 -> m_118 ] ; SetState ( self_1 , data_DllPorocCase_0000F000 . m_1c ) ; } }
static __forceinline s16 Value1(s16 val_1, s32 val_2) { return val_1 % val_2 + 1; }
extern "C" void sub_DllPorocCase_00005EF0(Unk_DllPorocCase_vtable_00010ADC *self) {
    void *key = self->m_138;
    self->m_13c = 0;
    if (key == 0) {
        self->m_114 = 0;
        self->m_118 = 0;
        return;
    }
    u32 h1 = sub_DllPorocCase_00000854(sub_DllPorocCase_0000084C(sub_DllPorocCase_0000050C(sub_DllPorocCase_0000043C()), 0));
    if (h1 != 0) {
        return;
    }
    if (sub_DllPorocCase_0000085C(key, 0xc, 0) != 0) {
        s32 step = 1;
        if (self->m_b8 == 1) {
            step = 2;
        }
        self->m_114 += step;
        if (self->m_114 > 6) {
            self->m_118++;
            self->m_114 = 0;
            if (self->m_118 >= 4) {
                self->m_118 = 3;
            }
        }
    }
    if (sub_DllPorocCase_00000864(key, 4, 0)) {
        switch (self->m_120) {
        case 0:
            {
                s32 col = self->m_102 % self->m_9c;
                s16 row = self->m_102 / self->m_9c - 1;
                if (sub_DllPorocCase_00008430(self, col, row)) {
                    if (!sub_DllPorocCase_00008430(self, col, row)) {
                        sub_DllPorocCase_0000018C(0, 0, 0);
                    }
                    s16 h0 = row;
                    if (InRange(self, h0, col)) {
                        PlaySe();
                        self->m_102 = h0 * self->m_9c + col;
                        self->m_120 = 0;
                    } else {
                        PlaySe();
                        sub_DllPorocCase_00008378(self, 0, -1);
                        SetState(self, data_DllPorocCase_0000F000.m_1c);
                        return;
                    }
                } else {
                    PlaySe();
                    self->m_120 = 1;
                }
                self->m_11d = 1;
                break;
            }
        case 1:
            break;
        case 2:
        case 3:
            PlaySe();
            if (self->m_98 > 0) {
                Snap(self);
            } else {
                self->m_120 = 1;
            }
            self->m_11d = 1;
            break;
        }
    } else if (sub_DllPorocCase_00000864(key, 8, 0)) {
        switch (self->m_120) {
        case 0:
            {
                s16 row = self->m_102 / self->m_9c + 1;
                s32 col = self->m_102 % self->m_9c;
                if (sub_DllPorocCase_00008430(self, col, row)) {
                    if (!sub_DllPorocCase_00008430(self, col, row)) {
                        {
                            s32 arg1_0 = 0;
                            s32 arg1_1 = 0;
                            s32 arg1_2 = 0;
                            sub_DllPorocCase_0000018C(arg1_0, arg1_1, arg1_2);
                        }
                    }
                    if (InRange(self, row, col)) {
                        PlaySe();
                        self->m_102 = row * self->m_9c + col;
                        self->m_120 = 0;
                        self->m_11d = 1;
                    } else {
                        PlaySe();
                        sub_DllPorocCase_00008378(self, 0, 1);
                        SetState(self, data_DllPorocCase_0000F000.m_1c);
                    }
                } else {
                    s16 cur = sub_DllPorocCase_000082E4(self) / self->m_9c;
                    s16 end = (s16)(self->m_98 - 1) / self->m_9c;
                    if (end > cur) {
                        Part1(self);
                    } else if (self->m_121 == 0) {
                        if (self->m_122 != 0) {
                            PlaySe();
                            self->m_120 = 3;
                            self->m_11d = 1;
                        }
                    } else {
                        PlaySe();
                        self->m_120 = 2;
                        self->m_11d = 1;
                    }
                }
                break;
            }
        case 1:
            if (self->m_98 > 0) {
                PlaySe();
                s16 pos = self->m_102;
                self->m_102 = (s16)(pos / self->m_9c) * self->m_9c + pos % self->m_9c;
                self->m_120 = 0;
                self->m_11d = 1;
            } else if (self->m_121 != 0) {
                PlaySe();
                self->m_120 = 2;
                self->m_11d = 1;
            } else if (self->m_122 != 0) {
                PlaySe();
                self->m_120 = 3;
                self->m_11d = 1;
            }
            break;
        }
    } else if (sub_DllPorocCase_00000864(key, 1, 0)) {
        switch (self->m_120) {
        case 0:
            {
                s16 row = self->m_102 / self->m_9c;
                s16 row_in_2 = row;
                Unk_DllPorocCase_vtable_00010ADC * arg1_0 = self;
                s16 col = self->m_102 % self->m_9c - 1;
                if (sub_DllPorocCase_00008430(arg1_0, col, row_in_2)) {
                    if (!sub_DllPorocCase_00008430(self, col, row_in_2)) {
                        sub_DllPorocCase_0000018C(0, 0, 0);
                    }
                    if (InRange(self, row_in_2, col)) {
                        PlaySe();
                        self->m_102 = row_in_2 * self->m_9c + col;
                        self->m_120 = 0;
                        self->m_11d = 1;
                    } else {
                        PlaySe();
                        sub_DllPorocCase_00008378(self, -1, 0);
                        SetState(self, data_DllPorocCase_0000F000.m_1c);
                    }
                }
                break;
            }
        case 1:
            self->m_c0->vf10(1);
            break;
        case 2:
            break;
        case 3:
            if (self->m_121 != 0) {
                PlaySe();
                self->m_120 = 2;
                self->m_11d = 1;
            }
            break;
        }
    } else if (sub_DllPorocCase_00000864(key, 2, 0)) {
        switch (self->m_120) {
        case 0:
            {
                Unk_DllPorocCase_vtable_00010ADC * arg2_1 = self;
                s16 col = Value1(self->m_102, arg2_1->m_9c);
                s16 row = self->m_102 / self->m_9c;
                s16 row_in = row;
                if (sub_DllPorocCase_00008430(self, col, row_in)) {
                    if (!sub_DllPorocCase_00008430(self, col, row_in)) {
                        sub_DllPorocCase_0000018C(0, 0, 0);
                    }
                    if (InRange(self, row_in, col)) {
                        PlaySe();
                        self->m_102 = row_in * self->m_9c + col;
                        self->m_120 = 0;
                        self->m_11d = 1;
                    } else {
                        PlaySe();
                        sub_DllPorocCase_00008378(self, 1, 0);
                        SetState(self, data_DllPorocCase_0000F000.m_1c);
                    }
                }
                break;
            }
        case 1:
            self->m_c0->vf10(2);
            break;
        case 2:
            PlaySe();
            self->m_120 = 3;
            self->m_11d = 1;
            break;
        }
    } else if (sub_DllPorocCase_00000874(key, 0x10, 0)) {
        switch (self->m_120) {
        case 0:
            for (Unk_PorocLink *link = self->m_128.next; nw::ut::LinkIter<Unk_PorocLink>(link) != nw::ut::LinkIter<Unk_PorocLink>(&self->m_128); link = link->next) {
                Unk_PorocItem *item = &static_cast<Unk_PorocItem &>(*link);
                if (sub_DllPorocCase_00000884(item) == sub_DllPorocCase_000082E4(self) && sub_DllPorocCase_0000088C(item) && sub_DllPorocCase_00000894(item)) {
                    self->m_c0->vf2((s8)sub_DllPorocCase_0000089C(item), sub_DllPorocCase_00000884(item));
                    sub_DllPorocCase_0000087C(self->m_10, sub_DllPorocCase_0000089C(item));
                    SetState(self, data_DllPorocCase_0000F000.m_14);
                    break;
                }
            }
            break;
        case 1:
            if (self->m_98 > 0) {
                const s32 &k = -1;
                self->m_c0->vf2(*self->m_8c, k);
                sub_DllPorocCase_0000087C(self->m_10, self->m_88);
                SetState(self, data_DllPorocCase_0000F000.m_14);
                Snap(self);
                self->m_11d = 1;
            }
            break;
        case 2:
            if (self->m_121 != 0 && self->m_90 != 0) {
                const s32 &k_3 = -2;
                self->m_c0->vf2(*self->m_90, k_3);
                sub_DllPorocCase_0000087C(self->m_10, self->m_88 + 1);
                SetState(self, data_DllPorocCase_0000F000.m_14);
            }
            break;
        case 3:
            if (self->m_122 != 0 && self->m_94 != 0) {
                const s32 &k_2 = -3;
                self->m_c0->vf2(*self->m_94, k_2);
                sub_DllPorocCase_0000087C(self->m_10, self->m_88 + 2);
                SetState(self, data_DllPorocCase_0000F000.m_14);
            }
            break;
        }
    }
}
