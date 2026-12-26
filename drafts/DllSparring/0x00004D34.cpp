//@flags: fpreg
//! DllSparring:0x00004D34 sub_DllSparring_00004D34
#include "types.h"
#include "Vec3.h"
#include "DllSparring/SparringResultSeq_00004D34.h"

extern "C" void sub_DllSparring_000001D0(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllSparring_00000228(void *layout, s32 group, s32 anim, s32 frame);
extern "C" s32 sub_DllSparring_00000230(void *layout, s32 group, s32 anim, s32 a, s32 b);
extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" bool sub_DllSparring_00000280(void *touch);
extern "C" void sub_DllSparring_00000290(s32 sound, s32 a, s32 b, s32 c);
extern "C" bool sub_DllSparring_00000298(void *layout, s32 group, s32 anim);
extern "C" void sub_DllSparring_000002D0(s32 sound, s32 a);
extern "C" void sub_DllSparring_000002E8(void *layout, s32 group, s32 pane, s32 visible);
extern "C" void sub_DllSparring_000002F0(void *layout, s32 group, s32 a, s32 b);
extern "C" void sub_DllSparring_00000318(void *layout, s32 group, u16 species);
extern "C" bool sub_DllSparring_00000350(void *keys, s32 a, s32 b);
extern "C" void sub_DllSparring_000003B0(void *layout, s32 group, u32 text);
extern "C" void sub_DllSparring_000003B8(void *layout, void *target, s32 text);
extern "C" u64 sub_DllSparring_000003C0(void);
extern "C" SparringTblItem *sub_DllSparring_0000AF50(Tbl *t, int a, int b);
extern "C" s32 sub_DllSparring_0000C378(SparringScreen_00004D34 *screen, s32 value, s32 digits, const SparringDigitPanes *first, const SparringDigitPanes *second, s32 flag);
extern "C" void sub_DllSparring_0000C738(SparringScreen_00004D34 *screen, s32 visible, f32 time);

extern "C" SparringGauge *data_DllSparring_00018544[];
extern "C" const SparringRankParam data_DllSparring_00018164[];
extern "C" const SparringDigitPanes data_DllSparring_00018614;
extern "C" const SparringDigitPanes data_DllSparring_00018624;
extern "C" const SparringDigitPanes data_DllSparring_000186C4;
extern "C" const SparringDigitPanes data_DllSparring_000186D4;

static __forceinline void SetVec(Vec3 &v, f32 x, const f32 &y, f32 z) {
    v.Set(x, y, z);
}

static __forceinline void SetPoint(SparringPoint &p, f32 x, f32 y) {
    p.x = x;
    p.y = y;
}

static __forceinline SparringRecord *GetRecord(SparringSave *save, u32 index) {
    if (save->m_4 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return &save->m_4[index];
}

static __forceinline SparringHeader *GetHeader(SparringSave *save) {
    if (save->m_0 == 0) {
        sub_DllSparring_000001D0(0, 0, 0);
    }
    return save->m_0;
}

static __forceinline void PlayAnim(SparringScreen_00004D34 *screen, const s32 &group, const s32 &anim) {
    sub_DllSparring_00000228(screen->m_4, group, anim, 0);
    SparringScreen_00004D34 * screen_in = screen;
    const s32 &k = 1;
    sub_DllSparring_00000230(screen_in->m_4, group, anim, k, 1);
}

static __forceinline void SetSpecies(SparringScreen_00004D34 *screen, u16 species, s32 pane, const s32 &msg) {
    sub_DllSparring_00000318(screen->m_4, 0, species);
    sub_DllSparring_000002F0(screen->m_4, 0, pane, msg);
}

static __forceinline void SetText(SparringScreen_00004D34 *screen, u32 text, s32 pane, const s32 &msg) {
    sub_DllSparring_000003B0(screen->m_4, 0, text);
    sub_DllSparring_000002F0(screen->m_4, 0, pane, msg);
}

static __forceinline void Part1(Vec3 &pos_1, SparringModel *val_1, SparringResultSeq *obj1) { val_1 -> vf14 ( pos_1 ) ; obj1 -> m_209 = 0 ; }
extern "C" s32 sub_DllSparring_00004D34(SparringResultSeq *self) {
    s32 result = 7;
    s32 nameId = self->m_0->m_0[self->m_e4];
    SparringRecord *record = GetRecord(self->m_160, self->m_e4);
    switch (self->m_10) {
    case 0:
        {
            f32 values[6];
            Vec3 second;
            {
                self->m_20c = data_DllSparring_00018544;
                SparringResultSeq * self_in = self;
                self_in->m_210 = 0;
                for (s32 i = 0; i < 6; i++) {
                    self_in->m_214[i] = 1;
                    values[i] = self_in->m_20c[i]->m_4->m_4;
                }
                {
                    Vec3 first;
                    {
                        f32 x = values[0];
                        f32 y = values[1];
                        f32 z = values[2];
                        first.x = x;
                        first.y = y;
                        first.z = z;
                    }
                    SetVec(second, values[3], values[4], values[5]);
                    self_in->m_18->m_0->m_8->m_8->vf15(first, second);
                }
                {
                    SparringScreen_00004D34 *screen = self_in->m_18->m_0;
                    u16 species = record->m_0;
                    sub_DllSparring_00000318(screen->m_4, 0, species);
                    sub_DllSparring_000002F0(screen->m_4, 0, 0x29, nameId);
                }
                PlayAnim(self_in->m_18->m_0, 0, 0x13);
                PlayAnim(self_in->m_18->m_0, 0, 0x11);
                {
                    s32 delay = 0x10055;
                    sub_DllSparring_000002D0(delay, 0);
                }
                self_in->m_10++;
                break;
            }
        }
    case 1:
        if (sub_DllSparring_00000298(self->m_18->m_0->m_4, 0, 0x11)) {
            self->m_10++;
        }
        return result;
    case 2:
        if (record->m_e0 >= 3) {
            sub_DllSparring_00000238(0, 0, 0);
        }
        self->m_1c4 = data_DllSparring_00018164[record->m_e0].m_0;
        self->m_1bc.x = data_DllSparring_00018164[record->m_e0].m_8;
        self->m_1bc.y = data_DllSparring_00018164[record->m_e0].m_4;
        self->m_1b4 = data_DllSparring_00018164[record->m_e0].m_c;
        sub_DllSparring_000002D0(self->m_0->m_38, 0);
        self->m_10++;
        {
            SparringTblItem *item = sub_DllSparring_0000AF50(self->m_140, 1, 0);
            item->m_4 = 2;
            item->m_118 = 0;
        }
        break;
    case 3:
        if (sub_DllSparring_0000AF50(self->m_140, 1, 0)->m_4 == 2) {
            break;
        }
        self->m_10++;
    case 4:
        PlayAnim(self->m_18->m_0, 0, 0x27);
        SetSpecies(self->m_18->m_0, record->m_0, 0x3e, 0x32);
        self->m_10++;
        break;
    case 5:
        if (!sub_DllSparring_00000298(self->m_18->m_0->m_4, 0, 0x27)) {
            break;
        }
        self->m_10++;
    case 6:
        self->m_14 = 30;
        sub_DllSparring_00000290(0x1000F8, 0, -1, 0);
        self->m_10++;
        break;
    case 7:
        if (--self->m_14 > 0) {
            break;
        }
        self->m_10 = 8;
    case 8:
        PlayAnim(self->m_18->m_0, 0, 0x28);
        self->m_10++;
        break;
    case 9:
        const s32 &k_2 = 0;
        if (!sub_DllSparring_00000298(self->m_18->m_0->m_4, k_2, 0x28)) {
            break;
        }
        self->m_10++;
    case 10:
        self->m_1c8 = self->m_cc;
        SetPoint(self->m_1bc, 1.0f, 280.0f);
        self->m_1b4 = 1.0f;
        self->m_1c4 = 8.5f;
        self->m_14 = 60;
        SparringResultSeq * self_in_2 = self;
        self->m_10++;
        SetText(self_in_2->m_18->m_0, self_in_2->m_0->m_20[self_in_2->m_268], 0x3e, 0x34);
        s32 kept = 0;
        PlayAnim(self->m_18->m_0, kept, 0x27);
        self->m_150->vf38(1);
        break;
    case 11:
        const s32 &k_4 = 0;
        if (!sub_DllSparring_00000298(self->m_18->m_0->m_4, k_4, 0x27)) {
            break;
        }
        self->m_10++;
    case 12:
        self->m_14 = 30;
        self->m_10++;
        break;
    case 13:
        if (--self->m_14 > 0) {
            break;
        }
        self->m_10 = 14;
    case 14:
        PlayAnim(self->m_18->m_0, 0, 0x28);
        self->m_10++;
        break;
    case 15:
        if (!sub_DllSparring_00000298(self->m_18->m_0->m_4, 0, 0x28)) {
            break;
        }
        self->m_10++;
    case 16:
        {
            Vec3 pos;
            SetVec(pos, 0.0f, 35.0f, 0.0f);
            Part1(pos, self->m_18->m_0->m_8->m_8, self);
            self->m_1b4 = 0.0f;
            self->m_158->vf38(1);
            self->m_150->m_4 = 1;
            self->m_10++;
            break;
        }
    case 17:
        if (self->m_150->m_4 == 2) {
            break;
        }
        self->m_10 = 18;
    case 18:
        {
            SparringScreen_00004D34 *screen = self->m_18->m_0;
            s32 max = record->m_2;
            sub_DllSparring_0000C378(screen, !(self->m_fc > max) ? self->m_fc : max, 4, &data_DllSparring_00018614, &data_DllSparring_000186C4, 0);
            const s32 &k_3 = 0;
            sub_DllSparring_0000C378(screen, max, 4, &data_DllSparring_00018624, &data_DllSparring_000186D4, k_3);
            sub_DllSparring_000002F0(screen->m_4, 0, 0x11f, 0x6f);
            SetSpecies(self->m_18->m_0, record->m_0, 0xb2, 0x32);
            SetText(self->m_18->m_0, self->m_0->m_20[self->m_268], 0xb0, 0x34);
            s32 val = 0;
            PlayAnim(self->m_18->m_0, val, 2);
            s32 val_2 = 0;
            PlayAnim(self->m_18->m_0, val_2, 3);
            self->m_10++;
            break;
        }
    case 19:
        const s32 &k = 0;
        if (!(sub_DllSparring_00000298(self->m_18->m_0->m_4, k, 2))) {
            break;
        }
        self->m_10++;
    case 20:
        sub_DllSparring_0000C738(self->m_18->m_0, 1, self->m_e8);
        PlayAnim(self->m_18->m_0, 0, 0x21);
        self->m_14 = 34;
        self->m_10++;
        break;
    case 21:
        if (--self->m_14 == 0) {
            sub_DllSparring_00000290(0x1000FC, 0, -1, 0);
            sub_DllSparring_00000290(0x100114, 0, -1, 0);
        }
        if (sub_DllSparring_00000298(self->m_18->m_0->m_4, 0, 0x21)) {
            SparringResultSeq * self_in_3 = self;
            if (!(GetHeader(self_in_3->m_160)->m_1e == 0 || self_in_3->m_2b1)) {
                self_in_3->m_2b0 = 1;
                SparringScreen_00004D34 *screen = self_in_3->m_18->m_0;
                sub_DllSparring_000003B8(screen->m_4, screen->m_18, nameId + 0x3b);
                screen->m_10->vf4(screen->m_18);
                PlayAnim(self_in_3->m_18->m_0, 0, 0x24);
                PlayAnim(self_in_3->m_18->m_0, 2, 1);
                self_in_3->m_10++;
            } else {
                self_in_3->m_10 = 23;
            }
        }
        break;
    case 22:
        if (self->m_18->m_0->m_14 != 0) {
        } else if (sub_DllSparring_00000350(self->m_18->m_4->m_c, 0x30, 0) || sub_DllSparring_00000280(self->m_18->m_4->m_10)) {
            self->m_2b0 = 0;
            PlayAnim(self->m_18->m_0, 0, 0x23);
            PlayAnim(self->m_18->m_0, 2, 0);
            self->m_10++;
        }
        return result;
    case 23:
        self->m_200 = sub_DllSparring_000003C0();
        self->m_208 = 1;
        self->m_f8 = 1;
        sub_DllSparring_000002E8(self->m_18->m_0->m_4, 1, 0x3f, 0);
        result = 8;
    }
    return result;
}
