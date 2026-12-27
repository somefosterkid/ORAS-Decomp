//@flags: fpreg
//! DllContest:0x00001F64 sub_DllContest_00001F64
#include "types.h"
#include "DllContest/Unk_DllContestVtable_00015090.h"
#include "DllContest/Unk_DllContestVtable_000150F0.h"
#include "DllContest/ContestAppealMain.h"
#include "DllContest/ContestSeqData.h"

extern const Unk_ContestSeqData data_DllContest_00014800;

extern "C" {
void sub_DllContest_00000320(Unk_ContestFx *fx, u32 id);
void sub_DllContest_00000328(Unk_ContestFx *fx, u32 id);
void sub_DllContest_00000330(Unk_ContestFx *fx, u32 id, f32 v);
u32 sub_DllContest_0000B4D8(Unk_ContestAppealUi *ui);
void sub_DllContest_00000220(Unk_ContestAppealViewer *v, u8 a, u8 b);
u32 sub_DllContest_00000338(void *rng);
u32 sub_DllContest_00000340(void *rng, u32 max);
void sub_DllContest_00000238(void *msg, s32 id, void *buf);
void sub_DllContest_00000248(void *win, void *buf, u32 a2);
u32 sub_DllContest_0000277C(Unk_DllContestVtable_00015090 *self);
s32 sub_DllContest_000001F0(void *win);
void sub_DllContest_000001F8(void *win);
}

static __forceinline Unk_ContestAppealMain *GetMain(Unk_DllContestVtable_00015090 *self) {
    return static_cast<Unk_ContestAppealMain *>(self->m_4);
}

static __forceinline void SortPlaces(Unk_DllContestVtable_00015090 *self, Unk_ContestAppealViewer *viewer, Unk_ContestAppealRec *recs) {
    Unk_ContestAppealViewer * viewer_in_2;
    s8 order[5] = {0};
    u8 fixed[5] = {0};
    s8 count = 1;
    s8 last = 0;
    for (u32 i = 1; i < 5; i++) {
        if (recs[viewer->m_ce9[i]].m_flags & 0xE00) {
            order[last + 1] = i;
            count++;
            last++;
        }
    }
    for (u32 i = 1; i < (u32)(count - 1); i++) {
        for (u32 j = i + 1; j < (u32)count; j++) {
            if (recs[viewer->m_ce9[order[i]]].m_d < recs[viewer->m_ce9[order[j]]].m_d) {
                u8 t = order[i];
                order[i] = order[j];
                order[j] = t;
            }
        }
    }
    for (u32 i = 1; i < (u32)count; i++) {
        s32 cur = order[i];
        u32 flags = recs[viewer->m_ce9[cur]].m_flags;
        if (flags & 0x200) {
            for (u32 j = 1; j < 5; j++) {
                if (!fixed[j]) {
                    sub_DllContest_00000220(viewer, cur, j);
                    cur = order[i];
                    viewer->SwapPlaces(cur, j);
                    s32 cur_in_2 = cur;
                    fixed[j] = 1;
                    for (u32 k = i + 1; k < (u32)count; k++) {
                        if (order[k] == j) {
                            order[k] = cur_in_2;
                            break;
                        }
                    }
                    break;
                }
            }
        } else if (flags & 0x400) {
            for (u32 j = 4; j != 0; j--) {
                if (!fixed[j]) {
                    sub_DllContest_00000220(viewer, cur, j);
                    Unk_ContestAppealViewer * viewer_in = viewer;
                    cur = order[i];
                    viewer_in->SwapPlaces(cur, j);
                    s32 cur_in = cur;
                    fixed[j] = 1;
                    for (u32 k = i + 1; k < (u32)count; k++) {
                        if (order[k] == j) {
                            order[k] = cur_in;
                            break;
                        }
                    }
                    break;
                }
            }
        } else if (flags & 0x800) {
            u32 rnd[5];
            for (u32 j = 1; j < 5; j++) {
                rnd[j] = sub_DllContest_00000338(GetMain(self)->m_40->m_8);
            }
            for (u32 j = 1; j < 4; j++) {
                for (u32 k = j + 1; k < 5; k++) {
                    if (!fixed[j] && !fixed[k] && rnd[j] > rnd[k]) {
                        viewer_in_2 = viewer;
                        sub_DllContest_00000220(viewer_in_2, j, k);
                        viewer->SwapPlaces(j, k);
                        u32 t = rnd[j];
                        rnd[j] = rnd[k];
                        rnd[k] = t;
                    }
                }
            }
            return;
        }
    }
    if ((u32)count < 4) {
        for (u32 j = 1; j < 4; j++) {
            for (u32 k = j + 1; k < 5; k++) {
                if (!fixed[j] && !fixed[k]) {
                    s32 b = recs[viewer->m_ce9[k]].m_0;
                    s32 a = recs[viewer->m_ce9[j]].m_0;
                    Unk_DllContestVtable_00015090 * self_in = self;
                    if (a < b || (a == b && sub_DllContest_00000340(GetMain(self_in)->m_40->m_8, 100) < 50)) {
                        sub_DllContest_00000220(viewer, j, k);
                        viewer->SwapPlaces(j, k);
                    }
                }
            }
        }
    }
}

static __forceinline void SetPair(Unk_ContestUiPair &p, u32 a, u32 b) {
    p.a = a;
    p.b = b;
}

static __forceinline void MoveGauges(Unk_ContestAppealUi *ui, u8 mask, s32 total, f32 time) {
    ui->m_264 |= mask;
    Unk_ContestIds4 ids = data_DllContest_00014800.m_2C4;
    for (u32 i = 0; i < 4; i++) {
        sub_DllContest_00000320(ui->m_18, ids.v[i]);
        sub_DllContest_00000328(ui->m_18, ids.v[i]);
        sub_DllContest_00000330(ui->m_18, ids.v[i], 0.0f);
        if (data_DllContest_00014000.m_slot[i] & mask) {
            if (total <= 0) {
                ui->m_290[i] = 0.0f;
                ui->m_2a0[i] = (ui->m_290[i] - ui->m_40[i].m_value) / time;
            } else {
                f32 rate = (f32)total * 0.00625f;
                if (rate <= 1.0f) {
                    ui->m_290[i] = rate * 100.0f;
                } else {
                    ui->m_290[i] = 100.0f;
                }
                ui->m_2a0[i] = (ui->m_290[i] - ui->m_40[i].m_value) / time;
            }
            s32 step = (s32)(time / (f32)ui->m_40[i].m_step) - 1;
            if (step <= 0) {
                step = 1;
            }
            ui->m_268[i] = step;
            ui->m_278[i] = 0;
        }
    }
    ui->m_28c = 0;
    ui->m_288 = ((s32)time);
    SetPair(ui->m_2e0, data_DllContest_00014000.m_all.a, data_DllContest_00014000.m_all.b);
}

extern "C" void sub_DllContest_00001F64(Unk_DllContestVtable_00015090 *self) {
    Unk_ContestAppealMain *owner;
    Unk_ContestIds4 ids;
    Unk_ContestAppealMain *main = GetMain(self);
    Unk_ContestAppealTurn *turn = main->m_24;
    Unk_ContestAppealViewer *viewer = main->m_1c;
    Unk_ContestAppealUi *ui = main->m_30;
    Unk_ContestAppealRec *recs = main->m_2c;
    void *win = viewer->m_190;
    Unk_ContestStepTarget *msg = ui->m_10;
    switch (self->m_8) {
    case 0:
        {
            s32 idx[5] = {0, viewer->m_ce9[2], viewer->m_ce9[3], viewer->m_ce9[4], viewer->m_ce9[1]};
            for (u32 n = 1; n < 5; n++) {
                u32 h1 = idx[n];
                Unk_ContestAppealRec *rec = &recs[h1];
                {
                    u8 mask = data_DllContest_00014000.m_slot[n - 1];
                    s32 total = rec->m_4 + rec->m_0;
                    f32 time = 30.0f;
                    u8 h2 = mask;
                    ui->m_264 |= h2;
                    ids = data_DllContest_00014800.m_2C4;
                    for (u32 i = 0; i < 4; i++) {
                        sub_DllContest_00000320(ui->m_18, ids.v[i]);
                        sub_DllContest_00000328(ui->m_18, ids.v[i]);
                        sub_DllContest_00000330(ui->m_18, ids.v[i], 0.0f);
                        if (data_DllContest_00014000.m_slot[i] & h2) {
                            if (total <= 0) {
                                ui->m_290[i] = 0.0f;
                                ui->m_2a0[i] = (ui->m_290[i] - ui->m_40[i].m_value) / time;
                            } else {
                                f32 rate = (f32)total * 0.00625f;
                                if (rate <= 1.0f) {
                                    ui->m_290[i] = rate * 100.0f;
                                } else {
                                    ui->m_290[i] = 100.0f;
                                }
                                ui->m_2a0[i] = (ui->m_290[i] - ui->m_40[i].m_value) / time;
                            }
                            s32 step = (s32)(time / (f32)ui->m_40[i].m_step) - 1;
                            if (step <= 0) {
                                step = 1;
                            }
                            ui->m_268[i] = step;
                            ui->m_278[i] = 0;
                        }
                    }
                    ui->m_28c = 0;
                    ui->m_288 = ((u32)time);
                    SetPair(ui->m_2e0, data_DllContest_00014000.m_all.a, data_DllContest_00014000.m_all.b);
                }
            }
            self->m_8++;
            break;
        }
    case 1:
        if (sub_DllContest_0000B4D8(ui)) {
            self->m_8++;
        }
        break;
    case 2:
        {
            SortPlaces(self, viewer, recs);
            for (u32 i = 1; i < 5; i++) {
                Unk_ContestAppealRec *rec = &recs[viewer->m_ce9[i]];
                s32 sum = rec->m_4 + rec->m_0;
                rec->m_0 = 0;
                rec->m_4 = sum;
                s32 h0 = rec->m_4 + rec->m_0 > 0;
                rec->m_4 = h0 ? (u16)rec->m_4 + rec->m_0 : 0;
                rec->m_0 = 0;
            }
            if (GetMain(self)->m_40->m_4 == 1) {
                sub_DllContest_00000238(msg->m_C, 0x88, msg->m_18);
                sub_DllContest_00000248(win, msg->m_18, 0);
            }
            self->m_8++;
            break;
        }
    case 3:
        if (turn->m_1 >= 5) {
            self->m_c = 9;
            self->m_8 = 0;
        } else if (main->m_40->m_4 != 1) {
            self->m_8 = 4;
        } else if (sub_DllContest_0000277C(self)) {
            self->m_8++;
        }
        break;
    case 4:
        if (main->m_40->m_4 != 1) {
            self->m_8 = 0;
            self->m_c = 3;
            return;
        }
        if (sub_DllContest_000001F0(win) != 0) {
            return;
        }
        if (self->m_2c) {
            self->m_8 = 0;
            self->m_c = 3;
        } else {
            GetMain(self)->m_40->m_a0 = 0;
            owner = GetMain(self);
            Unk_DllContestVtable_000150F0 *next = new (owner->m_14) Unk_DllContestVtable_000150F0;
            owner->m_10 = next;
            next->m_4 = owner;
            self->m_8 = 0;
        }
        sub_DllContest_000001F8(win);
        return;
    }
}
