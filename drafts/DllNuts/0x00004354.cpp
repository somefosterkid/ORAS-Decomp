//@flags: fpreg
//! DllNuts:0x00004354 sub_DllNuts_00004354
#include "types.h"
#include "DllNuts/Unk_DllNuts_this_00004354.h"

extern Unk_DllNuts_D594 data_DllNuts_0000D594[];

extern "C" int sub_DllNuts_000003D8(Unk_UseEffect_Pane *);
extern "C" void sub_DllNuts_00000548(Unk_UseEffect_Status *, u16, u32);
extern "C" void sub_DllNuts_00000550(Unk_UseEffect_Status *, u8, u32);
extern "C" void sub_DllNuts_00000558(Unk_UseEffect_Sound *, int, u8, u8);
extern "C" void sub_DllNuts_00000560(Unk_UseEffect_Pane *, u8);
extern "C" int sub_DllNuts_00000568(Unk_UseEffect_Pane *);
extern "C" void sub_DllNuts_00000570(Unk_UseEffect_Pane *, int);
extern "C" void sub_DllNuts_00000578(Unk_UseEffect_Bag *, u8);

static inline void addAlpha(Unk_DllNuts_4354_Slot *slots, int add)
{
    for (u32 i = 0; i < 3; i++) {
        int v = sub_DllNuts_000003D8(slots[i].m_10) + add;
        if (v > 255) {
            v = 255;
        }
        sub_DllNuts_00000560(slots[i].m_10, v);
    }
}

static inline void addAlpha2(Unk_DllNuts_4354_Slot *slots, int add)
{
    for (u32 i = 0; i < 3; i++) {
        int v = sub_DllNuts_00000568(slots[i].m_10) + add;
        if (v < 0) {
            v = 0;
        }
        sub_DllNuts_00000570(slots[i].m_10, v);
    }
}

static inline u8 maxLevel(u8 a, u8 b)
{
    return a < b ? b : a;
}

static inline void playSound(Unk_UseEffect_Work *work, int which, u8 step, u8 kind)
{
    sub_DllNuts_00000558(work->m_1e8, which, step, kind);
}

static inline void giveItems(Unk_UseEffect_Work *work, const s32 *counts)
{
    Unk_UseEffect_Bag *bag = &work->m_0->m_8;
    for (int i = 0; i < 26; i++) {
        for (int n = counts[i]; n != 0; n--) {
            sub_DllNuts_00000578(bag, i + 1);
        }
    }
}

extern "C" void sub_DllNuts_00004354(Unk_DllNuts_this_00004354 *self)
{
    { Unk_DllNuts_this_00003A68 * *g_88 = &self->m_88; Unk_DllNuts_this_00003A68 *item = (*g_88);
    u32 count = item->m_c->m_4c->m_count;
    if (count < item->m_28) {
        count = item->m_28;
    }
    int value = count;
    if (value > 9999) {
        value = 9999;
    }
    sub_DllNuts_00000548(&self->m_2c->m_0->m_1228, value, self->m_58);

    u8 level = self->m_88->m_c->m_4c->m_e;
    { Unk_DllNuts_this_00003A68 * *g_88 = &self->m_88; u8 type0 = (*g_88)->m_32;
    if (level < type0) {
        level = type0;
    }
    self->m_42 = level;
    sub_DllNuts_00000550(&self->m_2c->m_0->m_1228, self->m_42, self->m_58);
    playSound(self->m_2c, 0, self->m_58, self->m_88->m_32);

    u8 add = 0;
    { Unk_DllNuts_this_00003A68 * *g_88 = &self->m_88; if ((*g_88)->m_32 != 8) {
        add = data_DllNuts_0000D594[self->m_88->m_c->m_4c->m_index].m_1c[self->m_88->m_32];
    }
    addAlpha(self->m_84, add);
    addAlpha2(self->m_84, -110);
    int type = self->m_88->m_32;
    if (type == 8) {
        type = 0;
    }
    const s32 *counts = data_DllNuts_0000D594[self->m_88->m_c->m_4c->m_index].m_40[type];
    giveItems(self->m_2c, counts); }
}
}
}
