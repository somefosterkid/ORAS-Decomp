//@flags: fpreg
//! DllField:0x00024D3C sub_DllField_00024D3C
#include "types.h"
#include "DllField/Unk_DllField_StepFinder_00024D3C.h"

typedef Unk_DllField_StepFinder_00024D3C StepFinder;

extern "C" s8 sub_DllField_00000BB8(u8 dir, s32 turn);
extern "C" s32 sub_DllField_00000C00(s32 actor);
extern "C" u8 sub_DllField_00000C30(s32 actor);
extern "C" s32 sub_DllField_00000E18(u8 dir);
extern "C" s32 sub_DllField_00000E20(s32, u8 dir);
extern "C" f32 sub_DllField_000010F0(f32 value, f32 mod);
extern "C" s8 sub_DllField_000014F8(s32 actor, u8 dir, FieldMoveQuery *query, s32 a3);
extern "C" s32 sub_DllField_000016E0(s32 a0);
extern "C" s32 sub_DllField_000016E8(s32 a0);
extern "C" void sub_DllField_0008ADEC(const FieldMoveQuery *query, Unk_DllField_0008ADEC *out);

extern const s32 data_DllField_000F3668[3]; // turns: ahead and to the sides

static __forceinline f32 Abs(f32 v) {
    return v >= 0.0f ? v : -v;
}
static __forceinline void Clear(StepFinder *self) {
    for (s32 i = 0; i < StepFinder::NUM; i++) {
        self->m_4C[i] = StepFinder::DIR_NONE;
        self->m_D7[i] = 0;
        self->m_D4[i] = 0;
    }
}

extern "C" void sub_DllField_00024D3C(StepFinder *self) {
    FieldMoveQuery query;
    sub_DllField_00090314(&query, self->m_10->m_10C->m_7C, self->m_10->m_10C);
    if ((self->m_48 & 1) == 0) {
        Clear(self);
        return;
    }
    Unk_DllField_StepActor_00024D3C *actor = self->m_14;
    if (((actor->m_24 == 1 || actor->m_24 == 2) && (sub_DllField_000016E0(sub_DllField_00000C00(actor->m_C)) != 0 || sub_DllField_000016E8(sub_DllField_00000C00(actor->m_C)) != 0)) || self->m_14->m_24 == StepFinder::DIR_NONE) {
        // only the way ahead
        Clear(self);
        self->m_4C[0] = sub_DllField_00000C30(self->m_14->m_C);
        self->m_D7[0] = sub_DllField_000014F8(self->m_14->m_C, self->m_4C[0], &query, 1);
        sub_DllField_0008ADEC(&query, &self->m_50[0]);
        return;
    }
    s32 prio[StepFinder::NUM] = {2, 1, 1};
    const u8 facing = sub_DllField_00000C30(self->m_14->m_C);
    for (u32 i = 0; i < StepFinder::NUM; i++) {
        self->m_4C[i] = sub_DllField_00000BB8(facing, data_DllField_000F3668[i]);
    }
    Vec3 cell;
    cell.Set(0.0f, 0.0f, 0.0f);
    if (self->m_38.x >= 0.0f && self->m_38.z >= 0.0f) {
        cell.x = sub_DllField_000010F0(self->m_38.x, 18.0f) - 9.0f;
        cell.z = sub_DllField_000010F0(self->m_38.z, 18.0f) - 9.0f;
        for (u32 i = 0; i < StepFinder::NUM; i++) {
            s32 r_ = sub_DllField_00000E18(self->m_4C[i]);
            const s32 dx = r_;
            bool away = false;
            const s32 dx_in = dx;
            const s32 dz = sub_DllField_00000E20(r_, self->m_4C[i]);
            if (cell.x * dx_in < 0.0f && Abs(cell.x) > 4.5f) {
                away = true;
            }
            if (cell.z * dz < 0.0f && Abs(cell.z) > 4.5f) {
                away = true;
            }
            if (away) {
                prio[i] -= 2;
            }
        }
        for (s32 i = 0; i < StepFinder::NUM; i++) {
            for (s32 j = i; j < StepFinder::NUM; j++) {
                if (prio[i] < prio[j]) {
                    const s32 p = prio[i];
                    prio[i] = prio[j];
                    prio[j] = p;
                    const u8 dir = self->m_4C[i];
                    self->m_4C[i] = self->m_4C[j];
                    self->m_4C[j] = dir;
                }
            }
        }
    }
    for (s32 i = 0; i < StepFinder::NUM; i++) {
        self->m_D7[i] = sub_DllField_000014F8(self->m_14->m_C, self->m_4C[i], &query, 1);
        sub_DllField_0008ADEC(&query, &self->m_50[i]);
        self->m_D4[i] = prio[i];
    }
}
