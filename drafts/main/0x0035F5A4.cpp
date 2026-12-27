//! 0x0035F5A4 sub_main_0035F5A4
#include "types.h"
#include "Unk_WidgetList.h"
#include "main/Unk_main_0035F5A4.h"

extern "C" u32 sub_main_0012FE90(void *a, u32 b);
extern "C" u32 sub_main_004EA060(Unk_main_0035F5A4_Obj3C *a);
extern "C" s32 sub_main_004EA4FC(Unk_main_0035F5A4_Obj38 *a, u32 b, s32 c, s32 d);
extern "C" s32 sub_main_004EB40C(Unk_main_struct_00402734_A1 *a, u32 b, s32 c);
extern "C" s32 sub_main_004EB490(Unk_main_struct_00402734_A1 *a, u32 b);
extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" u16 data_0057B468[];

static __forceinline void SetWidgetMode(Unk_WidgetList *list, u32 id, s32 mode)
{
    for (u32 i = 0; i < list->m_count; i++) {
        Unk_Widget *w = list->m_items[i];
        if (w->m_id == id)
            w->sub_0034BDB4(mode, 1);
    }
}

static __forceinline bool HasAny(Unk_main_0035F5A4_Obj *self)
{
    for (u32 i = 0; i < 3; i++) {
        if (sub_main_004EA4FC(self->m_38, data_0057B468[i], 1, 0))
            return true;
    }
    return false;
}

extern "C" s32 sub_main_0035F5A4(Unk_main_0035F5A4_Obj *self, const Unk_main_0035F5A4_Record *rec, u32 kind, s32 flag)
{
    const Unk_main_0035F5A4_Record * h1 = rec;
    u16 *count = 0;
    bool limited = false;
    kind = kind;
    if (kind == 3 || kind == 4) {
        s32 h0 = 0xAB2;
        Unk_main_0035F5A4_SaveRef * h5 = self->m_28;
        Unk_main_0035F5A4_SaveRef * h9 = h5;
        if (!sub_main_0012FE90(h9->m_0->m_13140, h0)) {
            limited = true;
            count = &self->m_1da[2];
        }
    } else if (kind == 1) {
        s32 h2 = 0;
        if (!sub_main_0012FE90(self->m_28->m_0->m_13140, 0xAB2)) {
            if (sub_main_004EA060(self->m_3c) < 5) {
                limited = true;
                count = &self->m_1da[h2];
            }
        }
    } else if (kind == 2) {
        if (!sub_main_0012FE90(self->m_28->m_0->m_13140, 0xAB2)) {
            if (!HasAny(self)) {
                limited = true;
                count = &self->m_1da[1];
            }
        }
    }
    for (u32 i = 0; i < 20; i++) {
        Unk_main_0035F5A4_Entry *e = &self->m_48[i];
        if (e->m_0.m_0 == 0) {
            const Unk_main_0035F5A4_Record * h7 = h1;
            e->m_0 = *h7;
            e->m_d = kind;
            if (limited) {
                e->m_c = 6;
                s32 kept = 0;
                SetWidgetMode(self->m_40, i, kept);
                if (count) {
                    ++*count;
                } else {
                    sub_00126174(0, 0, 0);
                }
            } else if (sub_main_004EB40C(self->m_34, e->m_0.m_0, 0)) {
                Unk_main_0035F5A4_Entry * h4 = e;
                if (flag) {
                    Unk_main_0035F5A4_Entry * h6 = e;
                    h6->m_c = 4;
                    SetWidgetMode(self->m_40, i, 0);
                } else {
                    s32 h8 = 2;
                    h4->m_c = h8;
                    SetWidgetMode(self->m_40, i, 1);
                }
            } else if (sub_main_004EB490(self->m_34, e->m_0.m_0)) {
                if (flag) {
                    e->m_c = 5;
                } else {
                    e->m_c = 3;
                    s32 h3 = 0;
                    SetWidgetMode(self->m_40, i, h3);
                }
            } else {
                e->m_c = 1;
                SetWidgetMode(self->m_40, i, 0);
            }
            self->m_1d8++;
            return i;
        }
        if (e->m_0.m_0 == rec->m_0 && e->m_d == kind) {
            return -1;
        }
    }
    return -1;
}
