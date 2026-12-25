//@flags: fpreg
//! DllBattle:0x0005B1A0 sub_DllBattle_0005B1A0
#include "types.h"
#include "DllBattle/Unk_sub_DllBattle_0005B1A0.h"

extern "C" void sub_DllBattle_000003B8(u32 a, u32 b, u32 c);
extern "C" u8 sub_DllBattle_000010F8(Unk_DllBattle_0005B1A0_Poke *poke);
extern "C" u8 sub_DllBattle_00001100(Unk_DllBattle_0005B1A0_Poke *poke);
extern "C" u8 sub_DllBattle_000017E8(Unk_DllBattle_0005B1A0_Poke *poke);
extern "C" u8 sub_DllBattle_000017F0(Unk_DllBattle_0005B1A0_Poke *poke);
extern "C" s32 sub_DllBattle_000017F8(void *a, Unk_main_vtable_005E1930 *first, Unk_main_vtable_005E1930 *second, Unk_DllBattle_0005B1A0_Entry *entry);
extern "C" void sub_DllBattle_00001800(Unk_DllBattle_0005B1A0_Poke *poke, Unk_DllBattle_0005B1A0_Msg *msg);
extern "C" Unk_DllBattle_0005B1A0_Msg sub_DllBattle_00001808(u32 flag);
extern "C" Unk_DllBattle_0005B1A0_Msg sub_DllBattle_00001810(u32 flag);
extern "C" void sub_DllBattle_00001818(s64 value, Unk_DllBattle_0005B1A0_Msg *msg);

static __forceinline s32 GetPos(Unk_DllBattle_0005B1A0_Self *self) {
    if (self->m_b0->vf70()) {
        switch (self->m_b4) {
        case 0: return 1;
        case 1: return 0;
        case 2: return 3;
        case 3: return 2;
        }
    } else {
        switch (self->m_b4) {
        case 0: return 0;
        case 1: return 1;
        case 2: return 2;
        case 3: return 3;
        }
    }
    return 0;
}

extern "C" void sub_DllBattle_0005B1A0(Unk_DllBattle_0005B1A0_Self *self) {
    s32 pos = GetPos(self);
    void *heap = self->m_b0->m_1c;
    Unk_main_vtable_005E1930 *first = self->m_b0->m_68.m_0;
    Unk_main_vtable_005E1930 *second = self->m_b0->m_68.m_4;
    Unk_DllBattle_0005B1A0_Poke *poke = self->m_b0->vf5c(pos);
    if (self->m_108 != 0) {
        return;
    }
    self->m_104 = 0;
    self->m_13f = 0;
    self->m_13e = 0;
    if (pos == 4) {
        return;
    }
    self->m_140 = self->m_b0->vf100(pos);
    if (poke != 0 && (self->m_b0->vf16c() != 0 || self->m_b0->vf168() == 2)) {
        if (sub_DllBattle_000010F8(poke) == 0x18 || sub_DllBattle_000010F8(poke) == 0x19) {
            sub_DllBattle_00001800(poke, &self->m_c4);
            self->m_c0 = new (heap, 0) Unk_DllBattle_0005B1A0_Param;
            self->m_c0->m_0 = 1;
            self->m_c0->m_2 = 1;
            self->m_c0->m_1 = sub_DllBattle_00001100(poke);
            self->m_c0->m_3 = 0;
            self->m_c0->m_6 = self->m_b4;
            self->m_c0->m_8 = &self->m_c4;
            Unk_DllBattle_0005B1A0_Entry entry;
            if (sub_DllBattle_00001100(poke) == 0) {
                entry.m_0 = 0;
                self->m_140 = 0;
            } else {
                entry.m_0 = 1;
                self->m_140 = 1;
            }
            entry.m_2 = 1;
            entry.m_3 = 0;
            entry.m_4 = self->m_c0;
            self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
            self->m_13d = 1;
        } else {
            Unk_DllBattle_0005B1A0_Entry entry;
            if (sub_DllBattle_000017E8(poke) == 0) {
                entry.m_0 = 5;
                self->m_140 = 5;
            } else {
                entry.m_0 = 4;
                self->m_140 = 4;
            }
            self->m_13e = 1;
            if (sub_DllBattle_000017F0(poke)) {
                self->m_13f = 1;
            }
            entry.SetNoParam();
            self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
        }
    } else if (self->m_b0->vf168() == 1 && pos == 0) {
        if (poke == 0) {
            sub_DllBattle_000003B8(0, 0, 0);
        }
        self->m_140 = 6;
        Unk_DllBattle_0005B1A0_Entry entry;
        entry.m_0 = 6;
        self->m_13e = 1;
        entry.SetNoParam();
        self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
    } else if (self->m_b0->vf114(pos)) {
        u32 flag = self->m_b0->vfcc(0x10);
        self->m_c0 = new (heap, 0) Unk_DllBattle_0005B1A0_Param;
        self->m_c0->m_0 = 1;
        self->m_c0->m_2 = 1;
        self->m_c0->m_3 = 0;
        self->m_c0->m_6 = self->m_b4;
        Unk_DllBattle_0005B1A0_Entry entry;
        entry.m_2 = 1;
        if (!(self->m_b0->vf118(pos))) {
            self->m_c0->m_1 = 1;
            static Unk_DllBattle_0005B1A0_Msg s_msg1 = sub_DllBattle_00001808(flag);
            self->m_c0->m_8 = &s_msg1;
            entry.m_0 = 1;
        } else {
            self->m_c0->m_1 = 0;
            static Unk_DllBattle_0005B1A0_Msg s_msg0 = sub_DllBattle_00001810(flag);
            self->m_c0->m_8 = &s_msg0;
            entry.m_0 = 0;
        }
        entry.m_4 = self->m_c0;
        self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
    } else if (self->m_b0->vf110(pos)) {
        s64 value = self->m_b0->vfa4(pos);
        self->m_c0 = new (heap, 0) Unk_DllBattle_0005B1A0_Param;
        self->m_c0->m_0 = 1;
        self->m_c0->m_2 = 1;
        self->m_c0->m_3 = 0;
        self->m_c0->m_6 = self->m_b4;
        Unk_DllBattle_0005B1A0_Entry entry;
        entry.m_2 = 1;
        sub_DllBattle_00001818(value, &self->m_c4);
        if (self->m_b0->vfa0(pos) == 0x6d) {
            self->m_c0->m_1 = 1;
            entry.m_0 = 1;
            self->m_140 = 1;
        } else {
            self->m_c0->m_1 = 0;
            entry.m_0 = 0;
            self->m_140 = 0;
        }
        self->m_c0->m_8 = &self->m_c4;
        entry.m_4 = self->m_c0;
        self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
        self->m_13d = 1;
    } else if (self->m_b0->vf144()) {
        Unk_DllBattle_0005B1A0_Entry entry;
        entry.m_0 = self->m_b0->vf100(pos);
        if (entry.m_0 == -1) {
            entry.m_0 = 4;
        }
        self->m_140 = entry.m_0;
        entry.SetNoParam();
        self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
    } else {
        s32 action = self->m_b0->vf100(pos);
        if (action != -1 && action < 0xf) {
            Unk_DllBattle_0005B1A0_Entry entry;
            entry.m_0 = action;
            self->m_108 = sub_DllBattle_000017F8(self->m_b0->m_90, first, second, &entry);
            if (action == 4 || action == 5) {
                self->m_13e = 1;
                self->m_13f = self->m_b0->vfcc(0x10);
            }
            if (action == 0xc || action == 0xd || action == 0xe) {
                self->m_13d = 1;
            }
        }
    }
}
