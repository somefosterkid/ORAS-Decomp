//@flags: fpreg
//! DllHeading:0x00006868 sub_DllHeading_00006868
#include "types.h"
#include "DllHeading/Unk_DllHeading_Gauge.h"

extern "C" {
void sub_DllHeading_00000220(u32 a, u32 b, s32 c, u32 d);
void sub_DllHeading_000048C4(Unk_DllHeading_vtable_00015280 *a0, s32 a1);
void sub_DllHeading_0000484C(Unk_DllHeading_vtable_00015270 *a0, u32 a1);
void sub_DllHeading_00000288(Unk_main_LytUtil *a0, Unk_0014D580 *a1, u32 a2);
void sub_DllHeading_000001D8(Unk_main_LytUtil *a0, Unk_0014D580 *a1, u32 a2, u32 a3, u32 a4);
void sub_DllHeading_00000650(s32 a0, s32 a1);
void sub_DllHeading_00000658(s32 a0, s32 a1, f32 a2);
}

template <class T> static __forceinline const T &Min(const T &a, const T &b) {
    return a > b ? b : a;
}


static __forceinline const s32 &Max(const s32 &a, const s32 &b) {
    return a < b ? b : a;
}

static __forceinline void AddScore(Unk_DllHeading_vtable_000152B0 *self, s32 add) {
    self->m_info.m_score = Min(self->m_info.m_score + add, (s32)999);
}

static __forceinline bool Ask1(Unk_DllHeading_vtable_000152B0 *self, const s32 *near, u32 i) {
    if (self->m_partA4->Flags(near[i]) & 0x200) {
        return true;
    }
    return false;
}

extern "C" void sub_DllHeading_00006868(Unk_DllHeading_vtable_000152B0 *self) {
    u32 flags;
    const s32 *near = self->m_partA4->m_4dc;
    const s32 *hit = self->m_partA4->m_4d0;
    const Unk_DllHeading_GaugeParam *special = data_DllHeading_0000B038[3];
    for (u32 i = 0; i < 3; i++) {
        if (near[i] != -1) {
            if (Ask1(self, near, i)) {
                if (self->m_info.m_course == 3) {
                    self->m_info.m_gauge = special[data_DllHeading_0000D798[self->m_info.m_8]].m_max;
                } else {
                    self->m_info.m_gauge = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_max;
                }
                self->m_info.m_combo = 0;
                self->m_info.m_30 = 0;
                if (self->m_info.m_mode == 3) {
                    if (near[i] != self->m_info.m_38[i]) {
                        self->m_info.m_38[i] = near[i];
                    }
                }
            }
            if (hit[i] != -1) {
                flags = self->m_partA4->Flags(hit[i]);
                bool scored = true;
                if (flags & 0x20) {
                    s32 score = self->m_info.m_score;
                    if (self->m_info.m_full != 1) {
                        score = Min(score + 1, (s32)999);
                    } else {
                        score = Min(score + 2, (s32)999);
                    }
                    self->m_info.m_score = score;
                    if (self->m_info.m_course == 3) {
                        self->m_info.m_gauge = special[data_DllHeading_0000D798[self->m_info.m_8]].m_add1 + self->m_info.m_gauge;
                    } else {
                        self->m_info.m_gauge = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_add1 + self->m_info.m_gauge;
                    }
                } else if (flags & 0x40) {
                    Unk_DllHeading_vtable_000152B0 * self_in = self;
                    s32 score = self_in->m_info.m_score;
                    if (self_in->m_info.m_full != 1) {
                        score = Min(score + 3, (s32)999);
                    } else {
                        score = Min(score + 6, (s32)999);
                    }
                    self_in->m_info.m_score = score;
                    f32 gauge = self_in->m_info.m_gauge;
                    if (self_in->m_info.m_course == 3) {
                        self_in->m_info.m_gauge = gauge + special[data_DllHeading_0000D798[self_in->m_info.m_8]].m_add2;
                    } else {
                        self_in->m_info.m_gauge = gauge + data_DllHeading_0000B038[self_in->m_info.m_course][self_in->m_info.m_step].m_add2;
                    }
                } else {
                    scored = false;
                }
                if (scored) {
                    self->m_info.m_combo++;
                    if (self->m_info.m_combo > 999) {
                        self->m_info.m_combo = 999;
                    }
                    self->m_info.m_30++;
                    if (self->m_info.m_combo % 100 == 0) {
                        AddScore(self, 100);
                        sub_DllHeading_00000220(0x100032, 0, -1, 0);
                        sub_DllHeading_000048C4(self->m_partB4, 4);
                        sub_DllHeading_0000484C(self->m_partB8, i);
                    } else if (self->m_info.m_combo % 50 == 0) {
                        AddScore(self, 50);
                        sub_DllHeading_00000220(0x100031, 0, -1, 0);
                        sub_DllHeading_000048C4(self->m_partB4, 3);
                        sub_DllHeading_0000484C(self->m_partB8, i);
                    } else if (self->m_info.m_combo % 10 == 0) {
                        AddScore(self, 10);
                        sub_DllHeading_00000220(0x100030, 0, -1, 0);
                        sub_DllHeading_000048C4(self->m_partB4, 2);
                        sub_DllHeading_0000484C(self->m_partB8, i);
                    } else {
                        if (self->m_info.m_combo == 3) {
                            sub_DllHeading_00000220(0x10002F, 0, -1, 0);
                        }
                        s32 kind;
                        if (self->m_partA4->Flags(hit[i]) & 0x40) {
                            kind = 1;
                        } else {
                            kind = 0;
                        }
                        sub_DllHeading_000048C4(self->m_partB4, kind);
                    }
                    self->m_info.m_bestCombo = Max(self->m_info.m_combo, self->m_info.m_bestCombo);
                    if (self->m_info.m_full == 1) {
                        Unk_DllHeading_vtable_00015280 *effect = self->m_partB4;
                        sub_DllHeading_00000288(effect->Lyt(), effect->m_10, 0x33);
                        sub_DllHeading_000001D8(effect->Lyt(), effect->m_10, 0xA, 0, 1);
                    }
                }
            }
            s32 max = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_max;
            s32 min = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_min;
            if (self->m_info.m_course == 3) {
                min = special[data_DllHeading_0000D798[self->m_info.m_8]].m_min;
                max = special[data_DllHeading_0000D798[self->m_info.m_8]].m_max;
            }
            f32 gauge = self->m_info.m_gauge;
            if (gauge < min) {
                self->m_info.m_gauge = min;
            } else {
                if (!(gauge < max)) {
                    gauge = max;
                }
                self->m_info.m_gauge = gauge;
            }
        } else if (self->m_info.m_mode == 3) {
            if (self->m_info.m_38[i] != -1) {
                self->m_info.m_38[i] = -1;
                self->m_info.m_34--;
            }
        }
    }
    s32 count = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_count;
    if (self->m_info.m_course == 3) {
        count = special[data_DllHeading_0000D798[self->m_info.m_8]].m_count;
    }
    if (self->m_info.m_combo >= count) {
        if (self->m_info.m_full == 0) {
            if (self->m_info.m_course == 3) {
                self->m_info.m_gauge = special[data_DllHeading_0000D798[self->m_info.m_8]].m_start;
            } else {
                self->m_info.m_gauge = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_start;
            }
            sub_DllHeading_00000220(0x10004F, 0, -1, 0);
            sub_DllHeading_00000650(-0x201, 2);
            sub_DllHeading_00000658(0x400, 0xA, 1.0f);
        }
        self->m_info.m_full = 1;
    } else {
        if (self->m_info.m_full == 1) {
            sub_DllHeading_00000220(0x100050, 0, -1, 0);
            sub_DllHeading_00000650(-0x201, 0);
            sub_DllHeading_00000658(0x400, 0xA, 0.0f);
        }
        self->m_info.m_full = 0;
    }
}
