//! 0x003F88D8 sub_main_003F88D8
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/Unk_main_003F88D8.h"
extern "C" s32 sub_main_0019C768(u8 *p);
extern "C" s32 sub_main_003EAA9C(f32 *a, f32 *b, f32 c, f32 d);
extern "C" void sub_main_003F23D4(Unk_main_003F88D8 *self, s32 key);
extern "C" void sub_main_003F9B48(Unk_main_003F88D8 *self);
extern "C" void sub_main_003F9C10(Unk_main_003F88D8 *self);
extern "C" void sub_main_003F9F38(Unk_main_003F88D8 *self);
extern "C" void sub_main_003F9F90(Unk_main_003F88D8 *self);
extern "C" void sub_main_003FA74C(Unk_main_003F88D8 *self);
extern "C" void sub_main_003FA810(Unk_main_003F88D8 *self);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" Unk_main_003F88D8_Actor *sub_main_004E3F90(Unk_main_003F88D8 *self);
extern f32 data_005A4310;

static __forceinline bool IsHeld(Unk_main_003F88D8 *self) {
    bool off = !nw::ut::CheckFlag<u32>(self->m_4, 1U);
    if (off) {
        return false;
    }
    bool fixed = !nw::ut::CheckFlag<u32>(self->m_8, 0x10U);
    if (!fixed) {
        return true;
    }
    if (sub_main_0019C768(&self->m_8fc) == 0) {
        return true;
    }
    return self->m_a20 != 0;
}

static __forceinline bool IsBusy(Unk_main_003F88D8 *self) {
    return nw::ut::CheckFlag<u32>(self->m_4, 1U) && !nw::ut::CheckFlag<u32>(self->m_8, 0x10U) &&
           sub_main_0019C768(&self->m_8fc) != 0;
}

static __forceinline bool Value1(u32 val_1) { return nw :: ut :: CheckFlag < u32 > ( val_1 , 0x40U ); }
extern "C" void sub_main_003F88D8(Unk_main_003F88D8 *self) {
    u32 kind;
    
    bool first = Value1(self->m_8);
    bool second = nw::ut::CheckFlag<u32>(self->m_8, 0x100U);
    if (first || second) {
        if (second) {
            if (!first && self->m_c != 0xFF && !nw::ut::CheckFlag<u32>(self->m_8, 0x10000U)) {
                sub_main_0044FC88(self->m_10 == 0x1039 ? 0xA0085 : 0xA001B, 0, -1, 0);
            }
            if (sub_main_004E3F90(self) != 0) {
                sub_main_003F9F90(self);
                sub_main_003FA810(self);
            }
        } else {
            if (sub_main_004E3F90(self) != 0) {
                sub_main_003F9F90(self);
                sub_main_003FA810(self);
                sub_main_003FA74C(self);
                sub_main_003F9F38(self);
                sub_main_003F9C10(self);
                Unk_main_003F88D8_Actor *actor = sub_main_004E3F90(self);
                if (actor != 0 && actor->m_2e5 >= 0) {
                    sub_main_003F9B48(self);
                }
            }
        }
        Unk_main_003F88D8 *self_c = self;
        kind = self_c->m_148 >> 24;
        if (kind == 0xA0 || kind == 0xA1) {
            sub_main_003F23D4(self_c, kind == 0xA0);
        }
    }
    if (sub_main_003EAA9C(self->m_90, self->m_bc, data_005A4310, data_005A4310) != 0 && IsBusy(self) && IsHeld(self)) {
        kind = self->m_148 >> 24;
        if (self->m_e8 == 1) {
            if (kind != 0xA1) {
                sub_main_003F23D4(self, kind == 0xA0);
            }
        } else {
            if (kind == 0xA0) {
                sub_main_003F23D4(self, kind == 0xA0);
            }
        }
    }
    self->m_8 &= ~0x140;
}
