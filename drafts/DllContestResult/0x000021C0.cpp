//@flags: fpreg
//! DllContestResult:0x000021C0 sub_DllContestResult_000021C0
#include "types.h"
#include "Vec3.h"
#include "main/Unk_sub_004C9138_Arg0.h"
#include "DllContest/Unk_DllContestUi.h"
#include "DllContestResult/Unk_sub_DllContestResult_00001B18_Arg0.h"

extern "C" void sub_DllContestResult_000002D0(s32 arg0);
extern "C" s32 sub_DllContestResult_000002F0(Unk_ContestFx *fx, s32 id, s32 flag);
extern "C" s32 sub_DllContestResult_00000320(Unk_ContestFx *fx, s32 id, f32 frame);
extern "C" void sub_DllContestResult_00000338(s32 arg0, s32 arg1);
extern "C" void *sub_DllContestResult_00000370(Unk_sub_004C9138_Arg0 *layout, u32 name);

extern u32 data_DllContestResult_00004218[];
extern u32 data_DllContestResult_00004228[];
extern u32 data_DllContestResult_00004300[];
extern u32 data_DllContestResult_00004310[];
extern u32 data_DllContestResult_00004320[];
extern u32 data_DllContestResult_00004330[];
extern Unk_ContestResultIds data_DllContestResult_00004340;

static __forceinline f32 ClampZero(f32 v) {
    return v > 0.0f ? v : 0.0f;
}

static __forceinline void SetTranslateX(Unk_ContestResultPane *pane, f32 x) {
    Vec3Copy pos = pane->m_28;
    pos.x = x;
    pane->m_28 = pos;
    pane->m_b7 &= 0xcf;
}

extern "C" s32 sub_DllContestResult_000021C0(Unk_sub_DllContestResult_00001B18_Arg0 *self) {
    f32 step;
    Unk_ContestResultData *data = self->m_c->m_1c;
    switch (self->m_28) {
    case 0:
        {
            self->m_34 = 0;
            self->m_38 = 0;
            Unk_ContestResultScores *scores = data->m_cf8;
            Unk_ContestResultSpan span[4];
            Unk_sub_DllContestResult_00001B18_Arg0 * self_in = self;
            for (u32 i = 0; i < 4; i++) {
                u32 no = data->m_cf0[i];
                span[i] = data->m_cfc[i];
                self_in->m_3c[no].m_10 = span[i].m_8 - span[0].m_4;
            }
            f32 bonus = (f32)(s32)scores->m_88[data->m_cf0[3]] * 2.0f;
            f32 total = (f32)scores->m_78[data->m_cf0[3]] + bonus;
            for (u32 i = 0; i < 4; i++) {
                f32 a, b;
                b = a = 0.0f;
                u32 no = data->m_cf0[i];
                f32 second = (f32)scores->m_88[no] * 2.0f;
                if (total > 0.0f) {
                    Unk_ContestResultScores *scores_in1 = scores;
                    a = ((f32)scores_in1->m_78[no]) / total;
                    b = second / total;
                }
                self->m_3c[no].m_0 = a * 100.0f;
                self->m_3c[no].m_8 = b * 100.0f;
                if (i < 3 && data->m_d2c != 0) {
                    f32 rest = data->m_d30;
                    if (self->m_3c[no].m_8 > 0.0f) {
                        self->m_3c[no].m_8 -= rest;
                        rest = 0.0f;
                        if (self->m_3c[no].m_8 < 0.0f) {
                            rest -= self->m_3c[no].m_8;
                            self->m_3c[no].m_8 = 0.0f;
                        }
                    }
                    if (rest > 0.0f) {
                        f32 left = self->m_3c[no].m_0 - rest;
                        self->m_3c[no].m_0 = left;
                        self->m_3c[no].m_0 = ClampZero(left);
                    }
                }
                self->m_3c[no].m_4 = 0.0f;
                self->m_3c[no].m_c = 0.0f;
                self->m_3c[no].m_1c = 0.0f;
                self->m_3c[no].m_20 = 1;
                self->m_3c[no].m_14 = self->m_3c[no].m_0 + self->m_3c[no].m_8;
                self->m_3c[no].m_18 = self->m_3c[no].m_14 / (f32)self->m_3c[no].m_10;
            }
            u32 cur = data->m_cf0[self->m_38];
            for (u32 i = self->m_38 + 1; i < 4; i++) {
                self->m_3c[data->m_cf0[i]].m_18 = self->m_3c[cur].m_18;
            }
            self->m_28++;
            break;
        }
    case 1:
        {
            for (u32 i = self->m_38; i < 4; i++) {
                u32 no = data->m_cf0[i];
                u32 kind = self->m_c->m_28->m_41[no].m_0 - 1;
                if (self->m_3c[no].m_20 != 0) {
                    self->m_3c[no].m_4 += self->m_3c[no].m_18;
                    self->m_3c[no].m_1c += self->m_3c[no].m_18;
                    if (self->m_3c[no].m_4 >= self->m_3c[no].m_0) {
                        f32 width = self->m_3c[no].m_0 * 2.06f;
                        self->m_3c[no].m_c = self->m_3c[no].m_4 - self->m_3c[no].m_0 + self->m_3c[no].m_c;
                        self->m_3c[no].m_4 = self->m_3c[no].m_0;
                        u32 kind2 = self->m_c->m_28->m_41[no].m_0 - 1;
                        if (width > 206.0f) {
                            width = 206.0f;
                        }
                        u32 kind2_in = kind2;
                        Unk_ContestResultPane *base = static_cast<Unk_ContestResultPane *>(sub_DllContestResult_00000370(self->m_1c, data_DllContestResult_00004300[kind2_in]));
                        Unk_ContestResultPane *pane = static_cast<Unk_ContestResultPane *>(sub_DllContestResult_00000370(self->m_1c, data_DllContestResult_00004310[kind2_in]));
                        SetTranslateX(pane, base->m_28.x + width);
                        self->m_3c[no].m_20 = 0;
                    }
                    sub_DllContestResult_00000320(self->m_14, data_DllContestResult_00004218[kind], self->m_3c[no].m_4);
                } else {
                    self->m_3c[no].m_c += self->m_3c[no].m_18;
                    self->m_3c[no].m_1c += self->m_3c[no].m_18;
                    if (self->m_3c[no].m_c > self->m_3c[no].m_8) {
                        self->m_3c[no].m_c = self->m_3c[no].m_8;
                    }
                    sub_DllContestResult_00000320(self->m_14, data_DllContestResult_00004228[kind], self->m_3c[no].m_c);
                }
            }
            self->m_34++;
            if (self->m_3c[data->m_cf0[self->m_38]].m_10 <= self->m_34) {
                u32 kind = self->m_c->m_28->m_41[data->m_cf0[self->m_38]].m_0 - 1;
                sub_DllContestResult_000002F0(self->m_14, data_DllContestResult_00004320[kind], 1);
                sub_DllContestResult_00000320(self->m_14, kind + 0x1a, (f32)data_DllContestResult_00004330[self->m_38]);
                if (self->m_38 < 3) {
                    self->m_38++;
                    u32 next = data->m_cf0[self->m_38];
                    step = (self->m_3c[next].m_14 - self->m_3c[next].m_1c) / (f32)(self->m_3c[next].m_10 - self->m_34);
                    for (u32 i = self->m_38; i < 4; i++) {
                        self->m_3c[data->m_cf0[i]].m_18 = step;
                    }
                } else {
                    if (self->m_d4[kind] != -1) {
                        sub_DllContestResult_00001B18(self, self->m_d4[kind], 0, 1, 0.0f, 1.0f);
                        self->m_d4[kind] = -1;
                    }
                    self->m_d4[kind] = kind + 0x2e;
                    sub_DllContestResult_00001B18(self, kind + 0x2e, 1, 0, 0.0f, 1.0f);
                    sub_DllContestResult_00001B18(self, kind + 0x32, 1, 1, 0.0f, 1.0f);
                    Unk_ContestResultIds ids = data_DllContestResult_00004340;
                    sub_DllContestResult_00001B18(self, kind + 0x36, 1, 1, 0.0f, 1.0f);
                    sub_DllContestResult_000002F0(self->m_14, ids.m_0[kind], 1);
                    self->m_34 = 0;
                    sub_DllContestResult_000002D0(0x1e);
                    sub_DllContestResult_00000338(0x100c1, 0);
                    return 1;
                }
            }
            break;
        }
    }
    return 0;
}
