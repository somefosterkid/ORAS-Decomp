//@flags: fpreg
//! DllBattle:0x000770D4 sub_DllBattle_000770D4
#include "types.h"
#include "DllBattle/Unk_DllBattle_0007274C.h"
#include "DllBattle/Unk_DllBattle_HitCheck.h"
#include "proto/sub_DllBattle_0007A770.h"

extern "C" {
void * sub_DllBattle_000003A8(u32 a, u32 b, u32 c);
void sub_DllBattle_00000880(void *dst, u32 size);
u8 sub_DllBattle_0006CA58(Unk_DllBattle_0007274C_Self *self, s32 a1, Unk_DllBattle_0007274C_Member *entries);
u32 sub_DllBattle_0007A934(Unk_DllBattle_0007274C_Mon *mon, s32 a1);
void sub_DllBattle_00071F78(void *a0, u8 a1, ...);
s32 sub_DllBattle_0006C9AC(Unk_DllBattle_0007274C_Self *self, Unk_DllBattle_0007274C_Mon *mon, s32 a2);
u32 sub_DllBattle_0007969C(Unk_DllBattle_0007274C_Main *a0, Unk_DllBattle_0007274C_Parties *a1, u8 a2);
void sub_DllBattle_000768E8(Unk_DllBattle_0007274C_Main *a0, u32 a1, u8 *a2, u8 *a3);
void sub_DllBattle_0007274C(Unk_DllBattle_0007274C_Self *self, Unk_DllBattle_0007274C_Pos pos, u32 a3);
void sub_DllBattle_0006C34C(Unk_DllBattle_0007274C_Self *self, Unk_DllBattle_0007274C_Member *entry);
void sub_DllBattle_0007224C(Unk_DllBattle_0007274C_Self *self);
void sub_DllBattle_0006C034(Unk_DllBattle_0007274C_Self *self);
void sub_DllBattle_0006BD08(Unk_DllBattle_0007274C_Self *self, Unk_DllBattle_0007274C_IdList *list);
void sub_DllBattle_0006BA9C(Unk_DllBattle_0007274C_Self *self);
s32 sub_DllBattle_0006B990(Unk_DllBattle_0007274C_Self *self);
void sub_DllBattle_00076970(Unk_DllBattle_0007274C_Main *a0, Unk_DllBattle_0007274C_Party *party, u32 id);
}

static inline void Move(Unk_DllBattle_0007274C_Self *self, u32 a, u32 b, u32 kind, s32 flag) {
    Unk_DllBattle_0007274C_Pos pos(a, b);
    sub_DllBattle_0007274C(self, pos, kind);
    sub_DllBattle_00071F78(self->m_0c, 0x44, pos, kind, flag);
}

static __forceinline void Call1(u32 a2, Unk_DllBattle_0007274C_Party * a1, Unk_DllBattle_0007274C_Main * a0) { sub_DllBattle_00076970(a0, a1, a2); }
static inline void Part_sub_DllBattle_000770D4(Unk_DllBattle_0007274C_Self *self) {
    self->m_0c->m_0 = 0;
    self->m_0c->m_4 = 0;
}
extern "C" s32 sub_DllBattle_000770D4(Unk_DllBattle_0007274C_Self *self, s32 arg1) {
    u8 prev;
    u32 id_in;
    u8 *count;
    self->m_18 = 0;
    Part_sub_DllBattle_000770D4(self);
    prev = 0;
    count = &self->m_ca4;
    if (!self->m_1088) {
        Unk_DllBattle_0007274C_Owner *owner = self->m_00;
        owner->m_18a6 = 0;
        owner->m_18ab = 0;
        if (data_DllBattle_000073D4.m_top != 0) {
            void * r_ = sub_DllBattle_000003A8(0, 0, 0);
            data_DllBattle_000073D4.m_top = 0;
            sub_DllBattle_00000880(r_, sizeof(data_DllBattle_000073D4.m_label));
        }
        prev = *count;
        self->m_108c = sub_DllBattle_0006CA58(self, arg1, self->m_entries);
        self->m_108d = 0;
        for (u32 i = 0; i < self->m_108c; i++) {
            Unk_DllBattle_0007274C_Flags &f = self->m_entries[i].m_flags;
            if (f.m_type == 3) {
                if (!f.m_10) {
                    if (sub_DllBattle_0007A934(self->m_entries[i].m_mon, 0xd)) {
                        u32 kind = f.m_7;
                        Unk_DllBattle_0007274C_Mon *mon = self->m_entries[i].m_mon;
                        u32 id = mon->m_19;
                        id_in = id;
                        sub_DllBattle_00071F78(self->m_0c, 0x42, sub_DllBattle_0007A770(id_in), id_in);
                        if (sub_DllBattle_0006C9AC(self, mon, 0)) {
                            u8 a;
                            u8 b;
                            sub_DllBattle_000768E8(self->m_04, sub_DllBattle_0007969C(self->m_04, self->m_08, mon->m_19), &a, &b);
                            u32 kind_in = kind;
                            if (self->m_10b6[a] < 0xff) {
                                self->m_10b6[a]++;
                            }
                            u32 h2 = kind_in;
                            {
                                Unk_DllBattle_0007274C_Pos pos(a, b);
                                sub_DllBattle_0007274C(self, pos, kind_in);
                                sub_DllBattle_00071F78(self->m_0c, 0x44, pos, h2, 1);
                            }
                        }
                        self->m_entries[i].m_0d = 1;
                    }
                }
            }
        }
        for (u32 i = 0; i < self->m_108c; i++) {
            Unk_DllBattle_0007274C_Flags &f = self->m_entries[i].m_flags;
            if (f.m_type == 3) {
                if (!f.m_10) {
                    Unk_DllBattle_0007274C_Member * h3 = self->m_entries;
                    if (!sub_DllBattle_0007A934(self->m_entries[i].m_mon, 0xd)) {
                        u32 a_2 = h3[i].m_0c;
                        {
                            u32 kind = f.m_7;
                            u32 b_2 = f.m_4;
                            Unk_DllBattle_0007274C_Pos pos(a_2, b_2);
                            sub_DllBattle_0007274C(self, pos, kind);
                            sub_DllBattle_00071F78(self->m_0c, 0x44, pos, kind, 1);
                        }
                        self->m_entries[i].m_0d = 1;
                    }
                }
            }
        }
        if (self->m_04->m_10->m_01 == 3) {
            for (u32 i = 0; i < self->m_108c; i++) {
                if (self->m_entries[i].IsType(6) && !self->m_entries[i].IsDone()) {
                    sub_DllBattle_0006C34C(self, &self->m_entries[i]);
                }
            }
        }
        self->m_1088 = 1;
    }
    sub_DllBattle_0007224C(self);
    sub_DllBattle_0006C034(self);
    Unk_DllBattle_0007274C_IdList *list = &self->m_dda;
    sub_DllBattle_0006BD08(self, list);
    if (prev == *count) {
        sub_DllBattle_0006BA9C(self);
        return 0;
    }
    if (sub_DllBattle_0006B990(self)) {
        return 4;
    }
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_DllBattle_0007274C_Parties *parties = self->m_08;
        u32 id = list->m_ids[i];
        if (id >= 4) {
            s32 h0 = 0;
            sub_DllBattle_000003A8(0, h0, 0);
        }
        Unk_DllBattle_0007274C_Party * h1 = &parties->m_party[id];
        sub_DllBattle_00071F78(self->m_0c, 0x2d, list->m_ids[i]);
        Call1(list->m_ids[i], h1, self->m_04);
    }
    return 2;
}
