//@flags: fpreg
//! DllSangoZukan:0x000234FC sub_DllSangoZukan_000234FC
#include <new>
#include "types.h"
#include "HeapNew.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030BD8.h"
#include "DllSangoZukan/Unk_SangoZukanListOwner.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllSangoZukan_00000340(void *data);
extern "C" u32 sub_DllSangoZukan_00000D28(void *data, int id);
extern "C" u32 sub_DllSangoZukan_00000D30(void *poke);
extern "C" u32 sub_DllSangoZukan_00000D40(void *poke);
extern "C" u32 sub_DllSangoZukan_00000D48(void *poke);
extern "C" u32 sub_DllSangoZukan_00000D50(void *poke);
extern "C" u32 sub_DllSangoZukan_00000D58(void *poke);
extern "C" void sub_DllSangoZukan_00016418(Unk_SangoZukanContext *ctx, s16 *count, Unk_SangoZukanListEntry *list, u8 flag, Unk_SangoZukanArea *area);
extern "C" const u16 data_DllSangoZukan_0002F42C[];

inline Unk_DllSangoZukan_vtable_00030BD8::Unk_DllSangoZukan_vtable_00030BD8()
    : m_4(0), m_8(0), m_c(0), m_10(0) {}

static __forceinline void SetArea(Unk_SangoZukanArea &area)
{
    area.m_0 = 0;
    area.m_4 = 50;
    area.m_8 = 18;
    area.m_c = 18;
    area.m_10 = 10;
    area.m_14 = 14;
    area.m_18 = 2;
    area.m_1c = 2;
}

static inline void Part_b_DllSangoZukan_000234FC_r(Unk_SangoZukanListOwner * self) {
    self->m_d0 = 0;
    self->m_cc->m_58 = 0;
}
static inline void Part_b_DllSangoZukan_000234FC(Unk_SangoZukanListOwner *self) {
    u32 form_c;
    if (self->m_5c->m_0 == 1) {
        u32 form;
        form = sub_DllSangoZukan_00000D48(self->m_5c->m_10);
        form_c = form;
        self->m_cc->m_68[self->m_cc->m_bd0].m_form = form_c;
        self->m_cc->m_68[self->m_cc->m_bd0].m_sex = sub_DllSangoZukan_00000D50(self->m_5c->m_10);
        u32 rare = sub_DllSangoZukan_00000D58(self->m_5c->m_10);
        self->m_cc->m_68[self->m_cc->m_bd0].m_rare = rare;
        self->m_cc->m_68[self->m_cc->m_bd0].m_b9 = 1;
        self->m_cc->m_68[self->m_cc->m_bd0].m_b10 = 1;
        self->m_cc->m_68[self->m_cc->m_bd0].m_b11 = 1;
    }
}
extern "C" void sub_DllSangoZukan_000234FC(Unk_SangoZukanListOwner *self)
{
    u8 *save = self->m_58->m_0->m_13648;
    self->m_cc = new (sub_DllSangoZukan_00000210(sizeof(Unk_SangoZukanListWork), self->m_20)) Unk_SangoZukanListWork;
    self->m_cc->m_0 = self->m_48;
    self->m_cc->m_4 = self->m_4c;
    self->m_cc->m_8 = self->m_50;
    self->m_cc->m_c = self->m_54;
    self->m_cc->m_10 = self->m_58;
    self->m_cc->m_14 = self->m_90;
    self->m_cc->m_18 = self->m_94;
    self->m_cc->m_1c = self->m_9c;
    self->m_cc->m_20 = self->m_a4;
    self->m_cc->m_24 = self->m_a8;
    self->m_cc->m_28 = self->m_ac;
    self->m_cc->m_2c = self->m_b0;
    self->m_cc->m_30 = self->m_b4;
    self->m_cc->m_34 = self->m_b8;
    self->m_cc->m_38 = self->m_bc;
    self->m_cc->m_3c = self->m_c0;
    self->m_cc->m_40 = self->m_c4;
    self->m_cc->m_44 = 0;
    self->m_cc->m_48 = new (sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_vtable_00030BD8), self->m_20)) Unk_DllSangoZukan_vtable_00030BD8;
    if (self->m_5c) {
        if (self->m_5c->m_0 == 1 || self->m_5c->m_0 == 2) {
            self->m_d0 = 2;
            self->m_cc->m_58 = 2;
        } else if (self->m_5c->m_0 == 3) {
            self->m_d0 = 3;
            self->m_cc->m_58 = 3;
        } else {
            Part_b_DllSangoZukan_000234FC_r(self);
        }
        self->m_cc->m_4c = self->m_5c->m_0;
        self->m_cc->m_50 = self->m_5c->m_10;
        self->m_cc->m_54 = self->m_e1;
        self->m_cc->m_55 = self->m_e0;
    } else {
        Part_b_DllSangoZukan_000234FC_r(self);
        self->m_cc->m_4c = 0;
        self->m_cc->m_50 = 0;
        self->m_cc->m_54 = self->m_e1;
        self->m_cc->m_55 = 0;
    }
    self->m_e0 = 0;
    self->m_cc->m_5c = 0;
    self->m_cc->m_60 = 5;
    if (!sub_DllSangoZukan_00000340(self->m_c0->m_18->m_0->m_13648)) {
        self->m_cc->m_64 = 0;
        if (self->m_5c) {
            if (self->m_5c->m_0 == 1) {
                if (data_DllSangoZukan_0002F42C[sub_DllSangoZukan_00000D40(self->m_5c->m_10)] == 0) {
                    self->m_cc->m_64 = 1;
                }
            } else if (self->m_5c->m_0 == 2 || self->m_5c->m_0 == 3) {
                if (data_DllSangoZukan_0002F42C[self->m_5c->m_4] == 0) {
                    self->m_cc->m_64 = 1;
                }
            }
        }
    } else {
        self->m_cc->m_64 = 1;
    }
    {
        Unk_SangoZukanArea area;
        Unk_SangoZukanContext * v_c0 = self->m_c0;
        Unk_SangoZukanListWork * v_cc = self->m_cc;
        s16 * arg1_1 = &self->m_cc->m_66;
        u8 v_64 = self->m_cc->m_64;
        {
            area.m_0 = 0;
            area.m_4 = 50;
            area.m_c = 18;
            area.m_8 = 18;
            area.m_10 = 10;
            area.m_14 = 14;
            area.m_18 = 2;
            area.m_1c = 2;
        }
        Unk_SangoZukanArea * arg2_4 = &area;
        sub_DllSangoZukan_00016418(v_c0, arg1_1, v_cc->m_68, v_64, arg2_4);
    }
    s32 count = self->m_cc->m_66;
    Unk_SangoZukanListEntry *list = self->m_cc->m_68;
    s16 found = 0;
    if (!(self->m_5c)) {
    } else {
        switch (self->m_5c->m_0) {
        case 1:
            for (s16 i = 0; i < count; i++) {
                if (sub_DllSangoZukan_00000D40(self->m_5c->m_10) == list[i].m_species) {
                    found = i;
                    break;
                }
            }
            break;
        case 2:
        case 3:
            for (s16 i = 0; i < count; i++) {
                if (list[i].m_species == self->m_5c->m_4) {
                    found = i;
                    break;
                }
            }
            break;
        }
    }
    self->m_cc->m_bd0 = found;
    Part_b_DllSangoZukan_000234FC(self);
    self->m_cc->m_bd2 = 0;
    self->m_cc->m_bf4 = 1;
    self->m_cc->m_bd3 = 0;
    SetArea(self->m_cc->m_bd4);
    self->m_cc->m_bf8 = sub_DllSangoZukan_00000D28(save, 0x147);
    if (self->m_5c->m_0 == 1) {
        self->m_cc->m_bf8 = sub_DllSangoZukan_00000D30(self->m_5c->m_10);
        self->m_cc->m_bfc = 0;
        self->m_cc->m_c00 = self->m_70;
    } else {
        self->m_cc->m_bfc = 0;
        self->m_cc->m_c00 = self->m_70;
    }
    self->m_cc->m_c04 = 0;
    self->m_cc->m_c08 = self->m_e4;
    self->m_60 = (self->m_60 + 1) % 29;
    self->m_64 = 0;
    self->m_68 = 1;
}
