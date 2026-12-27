//! DllTitle:0x00016288 sub_DllTitle_00016288
#include "types.h"
#include "DllTitle/Unk_DllTitle_this_00016288.h"

extern "C" void sub_DllTitle_00000180(Unk_TitleTask14E28 *self);
extern "C" void sub_DllTitle_00000188(Unk_TitleTask14E28 *self);

extern "C" void sub_DllTitle_000004F0(f32 value);
extern "C" void sub_DllTitle_00000518(s32 a, s32 b);
extern "C" u32 sub_DllTitle_00000520(void *a, void *b, s32 c);
extern "C" void sub_DllTitle_00011D04(void *list, s32 a, s32 b);
extern "C" void sub_DllTitle_000130C8(void *self, void *a, Unk_DllTitle_16288_Item *item, s32 b, s32 c);
extern "C" s32 sub_DllTitle_0001335C(Unk_DllTitle_16288_View *view, void *a, Unk_DllTitle_16288_Entry *entry, void *b, void *c, void *d);
extern "C" void sub_DllTitle_00014B2C(void *list, s32 a);
extern "C" void sub_DllTitle_00015594(void *list, void *a, void *b, void *c, void *d, void *e);
extern "C" void sub_DllTitle_000157CC(void *a, void *b, void *c);
extern "C" void sub_DllTitle_0001CB70(void *a, void *b, void *c);
extern "C" u8 data_DllTitle_0001E470[];

static __forceinline void Show(Unk_DllTitle_this_00016288 *self, Unk_DllTitle_16288_Entry *second, Unk_DllTitle_16288_Entry *const &first)
{
    Unk_DllTitle_16288_View *view = &self->m_40;
    void *owner = self->m_4;
    if (self->m_C) {
        view->Set(self->m_C, first, second);
        Unk_DllTitle_16288_View * view_in = view;
if (first) {
            if (!sub_DllTitle_0001335C(view_in, owner, first, view_in->m_10, view_in->m_34, view_in->m_1C)) {
                return;
            }
        } else if (!second) {
            return;
        }
        if (view_in->m_C && view_in->m_C->m_8 == 6) {
            if (sub_DllTitle_0001335C(view_in, owner, view_in->m_C, view_in->m_18, view_in->m_23C, view_in->m_24)) {
                view_in->m_30 = 0x401;
            }
        }
    }
}

static __forceinline void SetState(Unk_TitleTask14E28 *task, const s32 &value)
{
    sub_DllTitle_00000180(task);
    task->m_0C = value;
    sub_DllTitle_00000188(task);
}
extern "C" int sub_DllTitle_000002C0(...);
static inline bool Part_sub_DllTitle_00016288(Unk_DllTitle_this_00016288 *self) {
    return self->m_440.m_550 != -1 && self->m_A38;
}
extern "C" void sub_DllTitle_00016288(Unk_DllTitle_this_00016288 *self, const Unk_DllTitle_16288_Params *params) {
    u32 failed;
    s32 state;
    Unk_DllTitle_16288_List *list;
    s32 kept = 500000;
    if (self->m_A38) {
        sub_DllTitle_000004F0(params->m_8);
    }
    self->m_10 = *params;
    if (params->m_C == 0) {
        self->m_A39 = 1;
    } else {
        sub_DllTitle_00000518(2, params->m_C);
        self->m_A39 = 0;
        self->m_A20 = 0;
    }
    void *arg0 = params->m_0;
    self->m_38 = 0;
    self->m_3C = 0;
    self->m_30 = 0;
    self->m_34 = 0;
    void * arg1_0 = &self->m_2C;
    failed = sub_DllTitle_00000520(arg1_0, arg0, 1) >> 31;
    if (failed) {
        sub_DllTitle_000002C0(failed);
    }
    sub_DllTitle_000157CC(self->m_9B8, &self->m_28, self->m_8);
    sub_DllTitle_0001CB70(self->m_9B0, data_DllTitle_0001E470, self->m_9B8);
    sub_DllTitle_00015594(&self->m_440, self->m_8, self->m_9B0, self->m_9A8, &self->m_40, self->m_380);
    do {
        sub_DllTitle_000001E0(500000);
        state = self->m_440.m_0.m_0C;
    } while (state != 7 && state != 1);
    if (self->m_440.m_0.m_0C == 7) {
        return;
    }
    if (!(params->m_14)) {
        sub_DllTitle_00011D04(&self->m_440, 0, 0);
    } else {
        sub_DllTitle_00011D04(&self->m_440, 1, 0);
    }
    sub_DllTitle_00014B2C(&self->m_440, 0);
    if (!(params->m_14)) {
        Show(self, 0, self->m_440.Entry(self->m_440.m_474));
    } else {
        Show(self, self->m_440.Entry(self->m_440.m_478), 0);
    }
    if (Part_sub_DllTitle_00016288(self)) {
        sub_DllTitle_000130C8(self->m_380, self->m_C, self->m_440.Item(self->m_440.m_550), 1, 0x10);
    }
    list = &self->m_440;
    if (list->m_0.m_0C == 1 || list->m_0.m_0C == 8) {
        SetState(&list->m_0, 5);
        sub_DllTitle_000002D8(&list->m_0.m_20);
        for (;;) {
            if (list->m_0.m_0C == 3 || list->m_0.m_0C == 7) {
                break;
            }
            if (list->m_0.m_0C == 1) {
                break;
            }
            sub_DllTitle_000001E0(kept);
        }
    }
}
