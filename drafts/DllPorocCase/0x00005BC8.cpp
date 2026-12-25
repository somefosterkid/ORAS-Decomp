//@flags: fpreg
//! DllPorocCase:0x00005BC8 sub_DllPorocCase_00005BC8
#include "types.h"
#include "DllPorocCase/Unk_PorocCase_Touch.h"

extern "C" s32 sub_DllPorocCase_0000080C(Unk_PorocCase_Touch *self);
extern "C" s32 sub_DllPorocCase_00000814(void *input);
extern "C" s32 sub_DllPorocCase_0000081C(void *input);
extern "C" s32 sub_DllPorocCase_00000824(void *input);
extern "C" s32 sub_DllPorocCase_0000082C(void *input);
extern "C" s32 sub_DllPorocCase_00000834(void *layout, s32 x, s32 y, void *region);
extern "C" s32 sub_DllPorocCase_0000083C(void *input);
extern "C" s32 sub_DllPorocCase_00000844(void *input);
extern "C" void sub_DllPorocCase_000084AC(Unk_PorocCase_Touch *self, s32 index);
extern "C" s32 sub_DllPorocCase_00008F68(Unk_PorocCase_Touch *self);
extern "C" void sub_DllPorocCase_0000A9F8(Unk_PorocCase_Touch *self, s32 x, s32 y, s32 pressed);
extern "C" const s32 data_DllPorocCase_0000F000[];

static __forceinline void SetPoint(Unk_PorocCase_Point *p, s32 x, s32 y, s32 z) {
    p->z = z;
    p->y = y;
    p->x = x;
}

static __forceinline s32 IsRegionHit(Unk_PorocCase_Touch *self, void *input, void *region) {
    s16 x = sub_DllPorocCase_00000824(input);
    s16 y = sub_DllPorocCase_0000082C(input);
    return sub_DllPorocCase_00000834(self->m_7c, x, y, region);
}

static __forceinline bool IsInGrid(const Unk_PorocCase_Touch *self, s16 px, s16 py) {
    s16 left = self->m_a0 - self->m_a8 / 2;
    s16 top = self->m_a4 + self->m_aa / 2;
    s16 width = (self->m_b4 - 1) * self->m_a8 + self->m_a8;
    s16 height = (self->m_b6 - 1) * self->m_aa + self->m_aa;
    return left <= px && px <= left + width && py >= top - height && top >= py;
}

static __forceinline void PressGrid(Unk_PorocCase_Touch *self, void *input) {
    s16 x = sub_DllPorocCase_00000824(input);
    s16 y = sub_DllPorocCase_0000082C(input);
    bool pressed = true;
    for (u32 i = 0; i < self->m_88; i++) {
        if (sub_DllPorocCase_00000834(self->m_7c, x, y, self->m_84[i].m_8)) {
            sub_DllPorocCase_000084AC(self, i);
            break;
        }
    }
    self->m_11c = pressed;
    sub_DllPorocCase_0000A9F8(self, 0, 0, 1);
}

extern "C" s32 sub_DllPorocCase_00005BC8(Unk_PorocCase_Touch *self, void *input, s32 enabled) {
    if (sub_DllPorocCase_0000080C(self) && sub_DllPorocCase_00008F68(self) != 5) {
        if (!(!enabled || sub_DllPorocCase_00000814(input))) {
            if (sub_DllPorocCase_0000081C(input)) {
                s16 tx = sub_DllPorocCase_00000824(input);
                s16 ty = sub_DllPorocCase_0000082C(input);
                if (IsInGrid(self, tx - 0xA0, 0x78 - ty)) {
                    PressGrid(self, input);
                    return 0;
                }
                if (IsRegionHit(self, input, self->m_8c->m_8)) {
                    sub_DllPorocCase_000084AC(self, -1);
                    return 0;
                }
                if (self->m_121 && self->m_90 && IsRegionHit(self, input, self->m_90->m_8)) {
                    sub_DllPorocCase_000084AC(self, -2);
                    return 0;
                }
                if (self->m_122 && self->m_94 && IsRegionHit(self, input, self->m_94->m_8)) {
                    sub_DllPorocCase_000084AC(self, -3);
                    return 0;
                }
            } else if (self->m_11c) {
                s16 y = -sub_DllPorocCase_0000083C(input);
                s16 x = sub_DllPorocCase_00000844(input);
                sub_DllPorocCase_0000A9F8(self, x, y, 0);
                return 0;
            }
        } else {
            if (self->m_11c) {
                {
                    Unk_PorocCase_Point *p = &self->m_d0;
                    s32 x = data_DllPorocCase_0000F000[11];
                    u8 y = data_DllPorocCase_0000F000[12];
    p->z = 0;
                      self->m_d0.y = y;
                      self->m_d0.x = x;
                }
                self->m_11c = false;
                return 0;
            }
        }
    }
    return 1;
}
