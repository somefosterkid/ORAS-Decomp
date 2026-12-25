//@flags: fpreg
//! DllSangoZukan:0x0001B454 sub_DllSangoZukan_0001B454
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"
#include "Unk_DllSangoZukan_vtable_00030A5C.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AF4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B8C.h"
#include "Unk_DllSangoZukan_vtable_00030FAC.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00031070.h"
#include "DllSangoZukan/Unk_ZukanReelRow.h"
#include "Unk_ZukanLink.h"
#include "main/Unk_main_struct_0034AE08.h"
#include "Unk_main_vtable_005DE89C.h"
#include "proto/sub_DllSangoZukan_00000AC0.h"

extern "C" {
void sub_DllSangoZukan_000004D8(void *handle);
void sub_DllSangoZukan_00015BB0(void *flow);
void sub_DllSangoZukan_00017FF0(Unk_DllSangoZukan_flow_0000AC48_A0 *bar, f32 pos);
void sub_DllSangoZukan_00011214(Unk_DllSangoZukan_vtable_00030FAC *self);
u32 sub_DllSangoZukan_00019598(Unk_DllSangoZukan_vtable_00030AF4 *parade, s32 no, u32 *out);
void sub_DllSangoZukan_00000358(u32 id, u32 b, s32 c, u32 d);
void sub_DllSangoZukan_0001B2B0(Unk_DllSangoZukan_vtable_00030FAC *self);
s32 sub_DllSangoZukan_00000400(void *a0, s32 a1, s32 a2);
s32 sub_DllSangoZukan_00000AB8(void *a0, s32 a1, s32 a2);
void sub_DllSangoZukan_000153D4(Unk_ZukanLinkData *data, const Unk_ZukanDexKey *key, Unk_ZukanDexInfo *info);
u32 sub_DllSangoZukan_000009C0(void *table, u16 no, u8 form);
void sub_DllSangoZukan_00018F08(void *material, s32 slot, const Unk_ZukanIconRect *rect);
void sub_DllSangoZukan_00000C50(void *writer, Unk_ZukanLinkMsg *msg, Unk_main_vtable_005DE89C *word, void *pane, s32 id, s32 value,
                                s32 width, s32 e, s32 f, s32 g);
void sub_DllSangoZukan_00000C58(void *writer, void *pane, s32 no);
void sub_DllSangoZukan_00000C60(void *writer, void *pane, Unk_ZukanLinkMsg *msg, u32 id);
}
extern "C" const Unk_ZukanLinkPos data_DllSangoZukan_0002C04C[];

static inline void SelectRange(Unk_DllSangoZukan_vtable_00030B8C *grid, const Unk_ZukanLinkEntry &entry) {
    if (grid->m_18 == 2) {
        s16 no = entry.m_no;
        s16 range = 7;
        for (s32 i = 0; i < 6; i++) {
            if (data_DllSangoZukan_0002C04C[i].m_x <= no && no <= data_DllSangoZukan_0002C04C[i].m_y) {
                range = i;
                break;
            }
        }
        if (grid->m_19a0 != range) {
            grid->m_19a2 = range;
        }
    }
}

static inline void SelectParade(Unk_DllSangoZukan_vtable_00030AF4 *parade, const Unk_ZukanLinkEntry &entry) {
    parade->m_395c = sub_DllSangoZukan_00019598(parade, entry.m_no, &parade->m_3960);
}

static inline u32 ReelIndex(const Unk_DllSangoZukan_vtable_00031070 *reel) {
    return reel->m_140 ? reel->m_144 : reel->m_12c;
}


static inline void GetInfo(Unk_ZukanLinkData *data, const Unk_ZukanLinkEntry &entry, u16 no, Unk_ZukanDexInfo *info) {
    Unk_ZukanDexKey key;
    key.m_no = no;
    key.m_form = entry.m_form;
    key.m_sex = entry.m_sex;
    key.m_4 = entry.m_flag8 != 0;
    key.m_5 = 0;
    key.m_8 = data->m_24;
    sub_DllSangoZukan_000153D4(data, &key, info);
    u32 text = sub_DllSangoZukan_000009C0(data->m_4c->m_c, key.m_no, key.m_form);
    info->m_20 = text;
    info->m_24 = text;
}

static inline void SetIcon(const Unk_ZukanLinkIcons *icons, u8 state, Unk_ZukanIconPane icon, s32 slot) {
    switch (state) {
    case 2:
        icon.m_pane->SetVisible(false);
        break;
    default:
        icon.m_pane->SetVisible(true);
        sub_DllSangoZukan_00018F08(icon.m_material, slot, &icons->m_44[state]);
        break;
    }
}

extern "C" void sub_DllSangoZukan_0001B454(Unk_DllSangoZukan_vtable_00030FAC *self) {
    u32 oldIndex = self->m_304;
    if (self->m_2a4) {
        sub_DllSangoZukan_000004D8(self->m_2a4);
    }
    if (self->m_2bc) {
        sub_DllSangoZukan_000004D8(self->m_2bc);
    }
    if (self->m_2c8) {
        sub_DllSangoZukan_00015BB0(self->m_2c8);
        SelectRange(self->m_2c8, self->m_link284->m_4c.Current());
    }
    if (self->m_2cc) {
        sub_DllSangoZukan_00015BB0(self->m_2cc);
    }
    if (self->m_2e8) {
        sub_DllSangoZukan_00015BB0(self->m_2e8);
    }
    s8 oldDirection = self->m_2fc;
    if (self->m_2e4) {
        sub_DllSangoZukan_00015BB0(self->m_2e4);
        self->m_link284->m_4c.m_b84 = ReelIndex(self->m_2e4);
        if (self->m_330 && self->m_c != 4) {
            sub_DllSangoZukan_00017FF0(self->m_330, self->m_2e4->m_128);
        }
        if (self->m_2e4->m_13c < -0.0001f) {
            self->m_2fc = 1;
        } else if (self->m_2e4->m_13c > 0.0001f) {
            self->m_2fc = 2;
        } else {
            self->m_2fc = 0;
        }
        self->m_300 = self->m_2e4->m_128;
        self->m_304 = ReelIndex(self->m_2e4);
    } else {
        self->m_300 = 0.0f;
        self->m_2fc = 0;
        self->m_304 = 0;
    }
    sub_DllSangoZukan_00011214(self);
    if (oldDirection != 0 && self->m_2fc == 0 && self->m_2cc) {
        SelectParade(self->m_2cc, self->m_link284->m_4c.Current());
    }
    if (self->m_304 != oldIndex && self->m_308 == 3) {
        sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
    }
    sub_DllSangoZukan_0001B2B0(self);
    if (!self->m_2e4) {
        return;
    }
    s32 pages[9];
    f32 next = ((f32) (self->m_300)) + 1.0f;
    f32 part = next - (f32)(s32)next;
    if (((f32) (self->m_300)) < 0.0f) {
        pages[4] = -1;
    } else {
        pages[4] = (s32)((f32) (self->m_300));
    }
    for (s32 i = 1; i < 5; i++) {
        pages[4 - i] = pages[4] - i;
    }
    for (s32 i = 1; i < 5; i++) {
        pages[4 + i] = pages[4] + i;
    }
    for (s32 i = 0; i < 9; i++) {
        s32 page = pages[i];
        s32 page_in = page;
        self->m_rows[i].m_page = page_in;
        if (page < 0 || self->m_link284->m_4c.m_1a <= page) {
            self->m_rows[i].m_pane->SetVisible(false);
            sub_DllSangoZukan_00000AC0(self->m_320, i, 1);
            sub_DllSangoZukan_00000400(self->m_320, i, 0);
        } else {
            self->m_rows[i].m_pane->SetVisible(true);
            if (self->m_link284->m_4c.m_1c[page].m_flag9) {
                sub_DllSangoZukan_00000AB8(self->m_320, i, 1);
                sub_DllSangoZukan_00000400(self->m_320, i, 1);
            } else {
                sub_DllSangoZukan_00000AC0(self->m_320, i, 1);
                sub_DllSangoZukan_00000400(self->m_320, i, 0);
            }
            const Unk_ZukanLinkEntry &entry = self->m_link284->m_4c.m_1c[pages[i]];
            u16 no = entry.m_no;
            Unk_ZukanDexInfo info;
            GetInfo(self->m_link284->m_3c, entry, no, &info);
            if (self->m_2f6) {
                s16 number = self->m_link284->m_4c.m_18 == 0 ? info.m_e : (s16)no;
                SetIcon(self->m_link284->m_38, info.m_state, self->m_rows[i].m_icon, 0);
                sub_DllSangoZukan_00000C50(self->m_link284->m_target->m_54, self->m_link284->m_34->Msg(0), self->m_link284->m_34->m_dc, self->m_rows[i].m_numberText, 6, number, 3, 0, 2, 1);
                if (info.m_state != 2) {
                    sub_DllSangoZukan_00000C58(self->m_link284->m_target->m_54, self->m_rows[i].m_nameText, no);
                } else {
                    sub_DllSangoZukan_00000C60(self->m_link284->m_target->m_54, self->m_rows[i].m_nameText, self->m_link284->m_34->Msg(0), 0xe);
                }
            } else {
                SetIcon(self->m_link284->m_38, info.m_state, self->m_rows[i].m_icon2, 0);
                sub_DllSangoZukan_00000C58(self->m_link284->m_target->m_54, self->m_rows[i].m_nameText2, no);
                switch (self->m_link284->m_4c.m_b86) {
                case 2:
                case 3:
                    sub_DllSangoZukan_00000C60(self->m_link284->m_target->m_54, self->m_rows[i].m_kindText2, self->m_link284->m_34->Msg(3), info.m_20);
                    break;
                default:
                    void * arg1_1 = self->m_rows[i].m_kindText2;
                    sub_DllSangoZukan_00000C60(self->m_link284->m_target->m_54, arg1_1, self->m_link284->m_34->Msg(2), info.m_24);
                    break;
                }
            }
        }
    }
    for (s32 i = 0; i < 9; i++) {
        const Vec3 &at = self->m_rows[i].m_pane->GetTranslate();
        self->m_rows[i].m_pane->SetTranslate(at.x, self->m_rows[i].m_y + part * 30.0f, at.z);
    }
}
