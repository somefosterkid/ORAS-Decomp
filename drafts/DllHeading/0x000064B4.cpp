//@flags: fpreg
//! DllHeading:0x000064B4 sub_DllHeading_000064B4
#include "types.h"
#include "DllHeading/Unk_DllHeading_vtable_000152B0.h"
#include "DllHeading/Unk_DllHeading_Step.h"

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

extern "C" s32 sub_DllHeading_000001D8(app::util::LytUtil *set, Unk_0014D580 *h, s32 id, s32 a3, s32 a4);
extern "C" s32 sub_DllHeading_00000280(app::util::LytUtil *set, Unk_0014D580 *h, s32 id);
extern "C" s32 sub_DllHeading_00000288(app::util::LytUtil *set, Unk_0014D580 *h, s32 id);
extern "C" s32 sub_DllHeading_00000298(app::util::LytUtil *set, Unk_0014D580 *h, s32 id, s32 a3);
extern "C" u8 data_DllHeading_0000B000[];
extern "C" Unk_DllHeading_Step data_DllHeading_0000B038[][90];
extern "C" s32 data_DllHeading_00014D24[];
extern "C" s32 data_DllHeading_00014D30[];
extern "C" u8 data_DllHeading_00014F88[][8];

static __forceinline s32 ModeOf(Unk_DllHeading_vtable_00015270 *part) {
    return part->m_4->m_info->m_step;
}

static __forceinline s32 CountOf(Unk_DllHeading_vtable_00015270 *part) {
    switch (ModeOf(part)) {
    case 0:
        return part->m_c[1].m_20;
    case 1:
        return part->m_c[0].m_20;
    case 2:
        return part->m_c[2].m_20;
    }
    return 0;
}
static __forceinline void SetAnim(Unk_DllHeading_vtable_00015280 *view, s32 id) {
    sub_DllHeading_00000288(view->Lyt(), view->m_10, id);
}
static __forceinline void StartStep(Unk_DllHeading_vtable_000152B0 *self) {
    Unk_DllHeading_vtable_00015270 *part = self->m_partB8;
    {
        s32 mode = ModeOf(part);
        switch (mode) {
        case 0:
            {
            part->m_c[1].m_20 = 0;
            }
            break;
        case 1:
            {
            part->m_c[0].m_20 = 0;
            }
            break;
        case 2:
            {
            part->m_c[2].m_20 = 0;
            }
            break;
        }
    }
    Unk_DllHeading_vtable_00015280 *view = self->m_partB4;
    s32 kind = (s8)view->Info()->m_step;
    SetAnim(view, data_DllHeading_00014D24[kind]);
    sub_DllHeading_000001D8(view->Lyt(), view->m_10, data_DllHeading_0000B000[kind], 0, 1);
    Unk_DllHeading_vtable_000152EC *sub = self->m_partC4;
    s32 n = (u8)sub->Info()->m_step;
    sub_DllHeading_00000298(sub->Lyt(), sub->m_10, data_DllHeading_00014F88[n][4], 0);
    sub_DllHeading_000001D8(sub->Lyt(), sub->m_10, data_DllHeading_00014F88[n][4], 0, 1);
}
extern "C" s32 sub_DllHeading_000064B4(Unk_DllHeading_vtable_000152B0 *self) {
    Unk_DllHeading_vtable_00015280 *view;
    u8 i;
    s32 done = 0;
    if (self->m_info.m_step == -1) {
        self->m_info.m_step = 0;
        if (self->m_partB8->m_c[1].m_24 == 0xA) {
            StartStep(self);
        }
    }
    self->m_info.m_18--;
    self->m_info.m_2c++;
    if (CountOf(self->m_partB8) == 0xA) {
        view = self->m_partB4;
        s32 type = view->Info()->m_mode;
        if (type != 2 && type != 3) {
            sub_DllHeading_00000288(view->Lyt(), view->m_10, 0x3C);
            s8 kind = view->Info()->m_step;
            for (i = 0; i < 3; i++) {
                if (i <= kind) {
                    sub_DllHeading_00000288(view->Lyt(), view->m_10, data_DllHeading_00014D30[i]);
                } else {
                    sub_DllHeading_00000280(view->Lyt(), view->m_10, data_DllHeading_00014D30[i]);
                }
            }
        }
        self->m_info.m_20++;
    } else if (self->m_info.m_20 == -1) {
        self->m_info.m_20 = 0;
    }
    if (self->m_info.m_gauge <= (f32)self->m_info.m_20 && self->m_info.m_18 > 0) {
        s32 const &c0 = -1; self->m_info.m_20 = c0;
        self->m_info.m_24++;
    }
    if (self->m_info.m_step == 2) {
        if (self->m_info.m_18 < 0) {
            Unk_DllHeading_vtable_00015250 *list = self->m_partA4;
            s32 index = list->m_4cc;
            if (index != -1 && !(list->Flags(index) & 1)) {
                done = 1;
                self->m_info.m_2c = 0;
            }
        }
    } else {
        if (self->m_info.m_18 < 0) {
            done = 1;
        }
        const Unk_DllHeading_Step &cell = data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step];
        if (cell.m_14 <= self->m_info.m_2c) {
            self->m_info.m_step = self->m_info.m_step + 1;
            self->m_info.m_2c = 0;
            StartStep(self);
            self->m_info.m_gauge = (f32)data_DllHeading_0000B038[self->m_info.m_course][self->m_info.m_step].m_0;
            self->m_info.m_24 = 0;
            self->m_info.m_30 = 0;
            view = self->m_partB4;
            sub_DllHeading_00000280(view->Lyt(), view->m_10, 0x3C);
        }
    }
    return done;
}
