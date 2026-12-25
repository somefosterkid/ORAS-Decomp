//@flags: fpreg
//! DllHeading:0x000043D0 sub_DllHeading_000043D0
#include "types.h"
#include "DllHeading/Unk_DllHeading_this_000043D0.h"

extern Unk_DllHeading_13EE8 data_DllHeading_00013EE8[];

extern "C" int sub_DllHeading_00000338(Unk_UseEffect_Pane *);
extern "C" void sub_DllHeading_00000578(Unk_UseEffect_Status *, u16, u32);
extern "C" void sub_DllHeading_00000580(Unk_UseEffect_Status *, u8, u32);
extern "C" void sub_DllHeading_00000588(Unk_UseEffect_Sound *, int, u8, u8);
extern "C" void sub_DllHeading_00000590(Unk_UseEffect_Pane *, u8);
extern "C" int sub_DllHeading_00000598(Unk_UseEffect_Pane *);
extern "C" void sub_DllHeading_000005A0(Unk_UseEffect_Pane *, int);
extern "C" void sub_DllHeading_000005A8(Unk_UseEffect_Bag *, u8);

static inline void giveItems(Unk_UseEffect_Data *data, const Unk_DllHeading_43D0_GiftRef *gift)
{
    Unk_UseEffect_Bag *bag = &data->m_8;
    const s32 *counts = gift->m_14->m_4c->m_4c;
    for (int i = 0; i < 26; i++) {
        for (int n = counts[i]; n != 0; n--) {
            sub_DllHeading_000005A8(bag, i + 1);
        }
    }
}

static inline void addAlpha(Unk_DllHeading_43D0_Slot *slots, int add)
{
    for (u32 i = 0; i < 3; i++) {
        int v = sub_DllHeading_00000338(slots[i].m_10) + add;
        if (v > 255) {
            v = 255;
        }
        sub_DllHeading_00000590(slots[i].m_10, v);
    }
}

static inline void addAlpha2(Unk_DllHeading_43D0_Slot *slots, int add)
{
    for (u32 i = 0; i < 3; i++) {
        int v = sub_DllHeading_00000598(slots[i].m_10) + add;
        if (v < 0) {
            v = 0;
        }
        sub_DllHeading_000005A0(slots[i].m_10, v);
    }
}

static inline u8 maxLevel(u8 a, u8 b)
{
    return a < b ? b : a;
}

static inline void playSound(Unk_UseEffect_Work *work, int which, u8 step, u8 kind)
{
    sub_DllHeading_00000588(work->m_1e8, which, step, kind);
}

extern "C" void sub_DllHeading_000043D0(Unk_DllHeading_this_000043D0 *self)
{
    Unk_DllHeading_43D0_Info *info = self->m_B0->m_c->m_4c;
    int sum = info->m_c + info->m_14;
    sum += info->m_28;
    int value = info->m_44;
    if (value < sum) {
        value = sum;
    }
    if (value > 9999) {
        value = 9999;
    }
    self->m_78 = value;
    sub_DllHeading_00000578(&self->m_2C->m_0->m_1228, self->m_78, self->m_94);

    u8 level = self->m_B0->m_c->m_4c->m_46;
    u8 type0 = self->m_B0->m_28;
    if (level < type0) {
        level = type0;
    }
    self->m_7A = level;
    sub_DllHeading_00000580(&self->m_2C->m_0->m_1228, self->m_7A, self->m_94);
    playSound(self->m_2C, 1, self->m_94, self->m_B0->m_28);

    u8 add = 0;
    if (self->m_B0->m_28 != 8) {
        add = data_DllHeading_00013EE8[self->m_B0->m_c->m_4c->m_index].m_1c[self->m_B0->m_28];
    }
    addAlpha(self->m_B8, add);
    addAlpha2(self->m_B8, -110);
    giveItems(self->m_2C->m_0, self->m_BC);
}
