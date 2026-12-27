//@flags: fpreg
//! DllSangoZukan:0x00022418 sub_DllSangoZukan_00022418
#include "types.h"
#include "DllSangoZukan/Unk_ZukanTabs.h"
#include "DllSangoZukan/Unk_ZukanAppearStep.h"

extern "C" void sub_DllSangoZukan_000002A0(ZukanViewObj *, f32 *);
extern "C" ZukanFlagObj *sub_DllSangoZukan_000002E0(void *, s32);
extern "C" s32 sub_DllSangoZukan_000002F8(void *, s32);
extern "C" s32 sub_DllSangoZukan_00000300();
extern "C" s32 sub_DllSangoZukan_00000320(void *, s32, s32);
extern "C" void sub_DllSangoZukan_00000328(void *, s32, f32);
extern "C" s32 sub_DllSangoZukan_00000330(void *, s32, s32);
extern "C" void sub_DllSangoZukan_00000338(s32, s32);
extern "C" s32 sub_DllSangoZukan_00000340(u8 *);
extern "C" void sub_DllSangoZukan_00000358(u32, u32, s32, u32);
extern "C" void sub_DllSangoZukan_00000408(void *, void *, s32, void *, s32);
extern "C" void sub_DllSangoZukan_00000430(ZukanViewObj *, f32 *);
extern "C" void sub_DllSangoZukan_000007B0(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007B8(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007C0(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007C8(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007D0(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007D8(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007E0(void *, s32, u32);
extern "C" void sub_DllSangoZukan_000007E8(void *, s32, u32);
extern "C" s32 sub_DllSangoZukan_000007F0(void *, s32, u32);
extern "C" f32 sub_DllSangoZukan_00000850(void *, s32);
extern "C" void sub_DllSangoZukan_00000A38(void *, f32);
extern "C" void sub_DllSangoZukan_00000AE8(void *, s32);
extern "C" void sub_DllSangoZukan_0000CA74(ZukanGridList *, s32, s32, s32, u32);
extern "C" void sub_DllSangoZukan_00012A08(ZukanAppearScreen *);
extern "C" void sub_DllSangoZukan_00012F28(ZukanAppearScreen *);
extern "C" void *sub_DllSangoZukan_00016268(ZukanCryAnim *);
extern "C" void sub_DllSangoZukan_000197CC(ZukanTabs *, s32);
extern "C" void sub_DllSangoZukan_000199CC(ZukanTabs *, s32);
extern "C" void sub_DllSangoZukan_00021F2C(ZukanAppearScreen *);


static __forceinline void HideFlag(ZukanFlagObj *obj)
{
obj->m_b7 &= 0xFE;
}

static __forceinline void *CurrentEntry(ZukanEntrySet *set)
{
    return set->m_0c[set->m_e0];
}

static __forceinline void StartAnim(ZukanCryAnim *anim)
{
    if (!anim->m_45 && anim->m_34 && anim->m_35) {
        sub_DllSangoZukan_00000A38(anim->m_38, 0.209439516f);
        anim->m_48 = -1;
    }
}

static __forceinline void ResetAnim(ZukanCryAnim *anim)
{
    if (!anim->m_45 && anim->m_34 && anim->m_35) {
        anim->m_48 = 0;
    }
}

static __forceinline void TickAnim(ZukanCryAnim *anim)
{
    if (!anim->m_45) {
        if (anim->m_34 && anim->m_35 && anim->m_48 >= 0) {
            if (anim->m_48 >= 130) {
                anim->m_48 = -1;
            }
            anim->m_48++;
        }
    }
}

static __forceinline void ApplyGrid(ZukanGridList *list)
{
    for (s32 i = 0; i < list->m_14; i++) {
        sub_DllSangoZukan_000007E8(list->m_4, i, list->m_18[i].b0);
        sub_DllSangoZukan_000007B0(list->m_4, i, list->m_18[i].b1);
        s32 r_ = sub_DllSangoZukan_000007F0(list->m_4, i, list->m_18[i].b4);
        sub_DllSangoZukan_000007B8(list->m_4, i, list->m_18[i].b8);
        sub_DllSangoZukan_000007C0(list->m_4, r_, list->m_18[i].b12);
        sub_DllSangoZukan_000007C8(list->m_4, i, list->m_18[i].b16);
        sub_DllSangoZukan_000007D0(list->m_4, i, list->m_18[i].b20);
        sub_DllSangoZukan_000007D8(list->m_4, i, list->m_18[i].b24);
        sub_DllSangoZukan_000007E0(list->m_4, i, list->m_18[i].b28);
    }
}

static __forceinline void PlaySe(u32 id)
{
    sub_DllSangoZukan_00000358(id, 0, -1, 0);
}
static __forceinline void SetShown(void *list, s32 id, u32 on)
{
    ZukanFlagObj *obj = sub_DllSangoZukan_000002E0(list, id);
obj->m_b7 = (obj->m_b7 & 0xFE) | on;
}
static __forceinline void ShowMessage(ZukanAppearScreen *self, const s32 &msg, s32 kind)
{
    sub_DllSangoZukan_00000408(self->m_18->m_1c->m_54, self->m_34, msg, CurrentEntry(self->m_18->m_34), kind);
}
extern "C" void sub_DllSangoZukan_00022418(ZukanAppearScreen *self) {
    u32 flag;
    ZukanTabs *tabs;
    ZukanSaveRef * h2 = self->m_18->m_3c->m_18;
    s32 ready;
    void *voice;
    flag = 0;
    if (sub_DllSangoZukan_00000340(&h2->m_0->m_13648) != 0 || self->m_5a != 0) {
        flag = 1;
    }
    switch (self->m_678) {
    case 0:
        ZukanAppearScreen * h5 = self;
        sub_DllSangoZukan_000199CC(h5->m_18->m_40, 2);
        sub_DllSangoZukan_000197CC(self->m_18->m_40, 0);
        sub_DllSangoZukan_00000320(self->m_38, 0, 1);
        sub_DllSangoZukan_00000328(self->m_38, 0, sub_DllSangoZukan_00000850(self->m_38, 0) - 1.0f);
        sub_DllSangoZukan_00000320(self->m_34, 1, 1);
        sub_DllSangoZukan_00000330(self->m_34, 1, 1);
        sub_DllSangoZukan_00000320(self->m_38, 4, 0);
        sub_DllSangoZukan_00000330(self->m_38, 4, 1);
        if (flag) {
            ShowMessage(self, 0x15F, 0x12);
            tabs = self->m_18->m_40;
            SetShown(tabs->m_list34, 0x8B, 1);
            sub_DllSangoZukan_00000320(tabs->m_list34, 2, 0);
            sub_DllSangoZukan_00000330(tabs->m_list34, 2, 1);
            sub_DllSangoZukan_00000320(self->m_38, 1, 0);
            sub_DllSangoZukan_00000330(self->m_38, 1, 1);
            self->m_6a9 = 0;
            HideFlag(sub_DllSangoZukan_000002E0(self->m_34, 0x17D));
        } else {
            ShowMessage(self, 0x189, 0x13);
            SetShown(self->m_34, 0x15F, 0);
            HideFlag(sub_DllSangoZukan_000002E0(self->m_34, 0x17B));
            HideFlag(sub_DllSangoZukan_000002E0(self->m_34, 0x15B));
            HideFlag(sub_DllSangoZukan_000002E0(self->m_34, 0x159));
            HideFlag(sub_DllSangoZukan_000002E0(self->m_34, 0x157));
            ZukanAppearScreen * h4 = self;
            HideFlag(sub_DllSangoZukan_000002E0(h4->m_34, 0x155));
            HideFlag(sub_DllSangoZukan_000002E0(h4->m_34, 0x153));
            HideFlag(sub_DllSangoZukan_000002E0(h4->m_34, 0x16C));
            HideFlag(sub_DllSangoZukan_000002E0(h4->m_34, 0x16E));
            sub_DllSangoZukan_00000320(h4->m_38, 2, 0);
            sub_DllSangoZukan_00000330(h4->m_38, 2, 1);
            h4->m_6a9 = 1;
            void * h6 = h4->m_34;
            HideFlag(sub_DllSangoZukan_000002E0(h6, 0x164));
        }
        sub_DllSangoZukan_00021F2C(self);
        self->m_678++;
        break;
    case 1:
        sub_DllSangoZukan_00000338(2, 8);
        self->m_678++;
        break;
    case 2:
        {
            ready = flag ? sub_DllSangoZukan_000002F8(self->m_38, 1) : 1;
            if (sub_DllSangoZukan_00000300() & ready) {
                s32 h0 = 1;
                if (sub_DllSangoZukan_000002F8(self->m_34, h0)) {
                    sub_DllSangoZukan_00000320(self->m_34, 0, 1);
                    sub_DllSangoZukan_00000330(self->m_34, 0, 1);
                    self->m_678++;
                }
            }
            break;
        }
    case 3:
        if (sub_DllSangoZukan_000002F8(self->m_34, 0) && self->m_660 >= 9) {
            self->m_678 = 0;
            self->m_674 = 3;
            self->m_67c = 0;
        }
        break;
    }
    if (self->m_6a4 == 0) {
        if (self->m_18->m_44) {
            StartAnim(self->m_18->m_44);
            ResetAnim(self->m_18->m_44);
        }
    } else {
        TickAnim(self->m_18->m_44);
    }
    if (!self->m_6a8 && self->m_6a4 >= 60) {
        sub_DllSangoZukan_00012F28(self);
        self->m_6a8 = 1;
    }
    ZukanAppearScreen * h3 = self;
    if ((u32)self->m_6a4 <= 95) {
        {
            ZukanViewHolder * h1 = self->m_634;
            f32 pos[3];
            sub_DllSangoZukan_00000430(h1->m_34, pos);
            if (pos[1] < 350.0f) {
                pos[1] = -250.0f + (f32)self->m_6a4 * 600.0f * 0.0105263162f;
                sub_DllSangoZukan_000002A0(self->m_634->m_34, pos);
            }
        }
        if (self->m_6a4 == 95) {
            if (h3->m_18->m_44) {
                voice = sub_DllSangoZukan_00016268(h3->m_18->m_44);
                if (voice) {
                    sub_DllSangoZukan_00000AE8(voice, 1);
                }
                ApplyGrid(h3->m_62c);
                sub_DllSangoZukan_0000CA74(h3->m_62c, 0, 0, 0, 0);
            }
            self->m_634->m_34->v40(0);
        }
    }
    if (self->m_6a9 && self->m_6a4 == 140) {
        sub_DllSangoZukan_00000320(self->m_34, 3, 1);
        sub_DllSangoZukan_00000330(self->m_34, 3, 1);
    }
    if (self->m_6a4 == 80) {
        sub_DllSangoZukan_00012A08(self);
    }
    if (flag) {
        if (self->m_6a4 == 90) {
            PlaySe(0x6005D);
        }
        if (self->m_6a4 == 58) {
            PlaySe(0x6005F);
        }
    } else {
        if (self->m_6a4 == 142) {
            PlaySe(0x6001D);
        }
    }
    if (self->m_6a4 == 11) {
        PlaySe(0x60060);
    }
    if (self->m_6a4 == 21) {
        PlaySe(0x60016);
    }
    self->m_6a4++;
}
