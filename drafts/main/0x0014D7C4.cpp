//@flags: fpreg
//! 0x0014D7C4 sub_main_0014D7C4
#include "types.h"
#include "MathTypes.h"
#include "main/Unk_sub_main_0014D7C4.h"

extern "C" s32 sub_main_0015EB48(Unk_0014D7C4_Work *work, const Mtx44 *mtx);
extern "C" void sub_main_001371E8(Unk_0014D7C4_Ctx *ctx, f32 x, f32 y, f32 z);
extern "C" int sub_main_0013F4A8(Unk_0014D7C4_Self *self, Unk_0014D7C4_Rec *rec);
extern "C" void sub_main_0013F020(Unk_0014D7C4_Target *target, u32 x, u32 y, u32 w, u32 h, u32 arg);
extern "C" void sub_main_00176C10(Unk_0014D7C4_Src *src, f32 *left, f32 *top, f32 *right, f32 *bottom);
extern "C" void sub_main_00134EBC(Unk_0014D7C4_Ctx *ctx, Unk_0014D7C4_Work *work, int arg);
extern "C" void sub_main_0014B854(Unk_0014D7C4_Ctx *ctx, Unk_0014D7C4_View *view, Unk_0014D7C4_Work *work);
extern "C" void sub_main_00134E8C(Unk_0014D7C4_Ctx *ctx, Unk_0014D7C4_Work *work, int arg);

extern "C" void sub_main_0014D7C4(Unk_0014D7C4_Self *self, s32 index, u32 side, Unk_0014D7C4_Src *src) {
    if (self->m_b4 == 3 || self->m_b4 == index) {
        Unk_0014D7C4_Entry *entry;
        if (self->m_6 == 0) {
            entry = self->m_a0[index];
        } else {
            entry = &self->m_0->m_8[index];
        }
        Unk_0014D7C4_Rec *rec = entry->m_0;
        if (side < 2) {
            rec = &entry->m_0[side];
        }
        sub_main_0015EB48(&self->m_14, &rec->m_78);
        self->m_58 = rec->m_48;
        if (index != 0) {
            sub_main_001371E8(self->m_0->m_4, 0.0f, 0.0f, 0.0f);
            self->m_10->Unk_38(&self->m_14);
        } else {
            Unk_0014D7C4_Owner *owner = self->m_0;
            const Vec3 &pos = entry->m_1c4;
            if (side != 0) {
                sub_main_001371E8(owner->m_4, pos.x, pos.y, pos.z);
            } else {
                sub_main_001371E8(owner->m_4, -pos.x, pos.y, pos.z);
            }
            self->m_10->Unk_38(&self->m_14);
        }
        if (sub_main_0013F4A8(self, rec) != 0) {
            u16 h0 = entry->m_1c2;
            if (entry->m_1d0 != 0) {
                sub_main_0013F020(&entry->m_170, entry->m_1bc, entry->m_1be, entry->m_1c0, h0, src->m_10);
            } else {
                f32 left, right, top, bottom;
                Unk_0014D7C4_Target *target = &entry->m_170;
                sub_main_00176C10(src, &left, &top, &right, &bottom);
                sub_main_0013F020(target, (u32)left, (u32)top, (u32)(right - left), (u32)(bottom - top), src->m_10);
            }
            sub_main_00134EBC(self->m_0->m_4, &self->m_14, 0);
            sub_main_0014B854(self->m_0->m_4, self->m_10, &self->m_14);
            sub_main_00134E8C(self->m_0->m_4, &self->m_14, 0);
            self->m_7 = 1;
        }
    }
}
