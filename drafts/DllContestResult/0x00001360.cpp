//@flags: fpreg
//! DllContestResult:0x00001360 sub_DllContestResult_00001360
#include "types.h"
#include "DllContestResult/Unk_DllContestResultVtable_0000455C.h"
#include "DllContestResult/Unk_sub_DllContestResult_00001B18_Arg0.h"

extern "C" {
void sub_DllContestResult_00000270(Unk_DllContestResultVtable_0000455C *self, u8 a1, u8 a2);
u32 sub_DllContestResult_00000278(Unk_main_vtable_005DDA20 *rng, u32 max);
void sub_DllContestResult_00000280(u32 a, u32 b, u32 c);
}

static inline u32 Score(const Unk_ContestResultScores *s, u32 i) {
    return s->m_78[i] + s->m_88[i] * 2;
}

extern "C" void sub_DllContestResult_00001360(Unk_DllContestResultVtable_0000455C *self) {
    for (u32 i = 0; i < 3; i++) {
        for (u32 j = i + 1; j < 4; j++) {
            u8 a = self->m_cf4[i];
            u8 b = self->m_cf4[j];
            if (self->m_cf8->m_40[a].m_1 > self->m_cf8->m_40[b].m_1) {
                self->m_cf4[i] = b;
                self->m_cf4[j] = a;
            }
        }
    }
    if (self->m_cf8->m_4 == 1) {
        for (u32 i = 0; i < 3; i++) {
            for (u32 j = i + 1; j < 4; j++) {
                u8 b = self->m_cf0[j];
                u8 a = self->m_cf0[i];
                if (self->m_cf8->m_10[a].m_0 < self->m_cf8->m_10[b].m_0) {
                    self->m_cf0[i] = b;
                    Unk_DllContestResultVtable_0000455C * h0_0 = self;
                    h0_0->m_cf0[j] = a;
                    sub_DllContestResult_00000270(h0_0, i, j);
                }
            }
        }
    }
    for (u32 i = 0; i < 3; i++) {
        for (u32 j = i + 1; j < 4; j++) {
            u8 a = self->m_cf0[i];
            u8 b = self->m_cf0[j];
            if (Score(self->m_cf8, a) > Score(self->m_cf8, b)) {
                self->m_cf0[i] = b;
                self->m_cf0[j] = a;
                Unk_DllContestResultVtable_0000455C * self_in = self;
                sub_DllContestResult_00000270(self_in, i, j);
            }
        }
    }
    u32 first = self->m_cf0[3];
    u32 second = self->m_cf0[2];
    Unk_ContestResultScores *scores = self->m_cf8;
    u32 n = 0;
    if (Score(scores, first) == Score(scores, second)) {
        n = 1;
        if (Score(scores, first) == Score(scores, self->m_cf0[1])) {
            n = 2;
            if (Score(scores, first) == Score(scores, self->m_cf0[0])) {
                n = 3;
            }
        }
        self->m_d2c = 1;
    } else {
        f32 p = scores->m_78[first];
        f32 r = scores->m_78[second];
        f32 t = scores->m_88[second] * 2;
        f32 a = 0.0f;
        f32 c = 0.0f;
        f32 b = 0.0f;
        f32 e = 0.0f;
        f32 q = scores->m_88[first] * 2;
        f32 z;
        f32 sum = p + q;
        if (sum > 0.0f) {
            a = p / sum;
            c = r / sum;
            b = q / sum;
            e = t / sum;
        }
        f32 x = a * 100.0f;
        f32 y = b * 100.0f;
        z = c * 100.0f;
        f32 w = e * 100.0f;
        if (((f32) ((x + y) - (z + w))) < 4.0f) {
            self->m_d2c = 1;
            self->m_d30 -= ((f32) ((x + y) - (z + w)));
        }
    }
    if (n != 0) {
        u32 last = 3;
        if (scores->m_4 == 0) {
            for (u32 k = 0; k < n + 1; k++) {
                u32 r = 3 - k;
                if (self->m_cf0[r] == 0) {
                    if (r != 3) {
                        u8 t = self->m_cf0[r];
                        Unk_DllContestResultVtable_0000455C * h0_1 = self;
                        h0_1->m_cf0[r] = first;
                        self->m_cf0[3] = t;
                        sub_DllContestResult_00000270(self, r, 3);
                    }
                    last--;
                    n--;
                    break;
                }
            }
        }
        Unk_main_vtable_005DDA20 *rng = self->m_cac->m_28->m_8;
        s32 idx[4] = { -1, -1, -1, -1 };
        s32 vals[4] = { 0, 0, 0, 0 };
        Unk_DllContestResultActor *actors[4] = { self->m_actors[0], self->m_actors[1], self->m_actors[2], self->m_actors[3] };
        for (u32 k = 0; k < n + 1; k++) {
            u32 dst;
            for (u32 tries = 0;;) {
                dst = last - sub_DllContestResult_00000278(rng, n + 1);
                if (idx[dst] == -1) {
                    break;
                }
                if (++tries > 10000) {
                    sub_DllContestResult_00000280(0, 0, 0);
                }
            }
            u32 src = last - k;
            actors[dst] = self->m_actors[src];
            idx[dst] = self->m_cf0[src];
            vals[dst] = self->m_actors[self->m_cf0[src]]->m_bc;
        }
        for (u32 k = 0; k < n + 1; k++) {
            u32 x = last - k;
            self->m_actors[x] = actors[x];
            actors[x]->m_bc = vals[x];
            self->m_cf0[x] = idx[x];
        }
    }
    for (u32 k = 0; k < 4; k++) {
        u32 r = 3 - k;
        self->m_cf8->m_9c[self->m_cf0[r]] = r;
    }
}
