// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_004906A8.cpp
// file: src/main/unsorted/sub_004906A8__0x004906A8.cpp
#include "types.h"
#include "Vec3.h"
#include "main/upstream/sub_004906A8.h"
// The names are guesses; the offsets are the game's.

//! 0x004906A8 sub_004906A8
extern "C" void sub_0014EA9C(u32, u32, u32);
extern "C" void sub_00450470(void* sound, u32 a1);
extern "C" void sub_0044FD40(void* sound, u32 a1, s32 a2);
extern "C" void sub_0048F5A4(Unk_main_EffectFall* self);
extern "C" void sub_004907B0(Unk_main_EffectFall* self);
static inline void StopNow(void* sound, const Unk_main_EffectFall* self, u16 number) {
    if (self->m_playing) {
        if (self->m_fade) {
            sub_00450470(sound, number);
        } else {
            sub_0044FD40(sound, number, -1);
        }
    }
}
static inline void StopSound(Unk_main_EffectFall* self) {
    if (self->m_sound != 0) {
        StopNow(self->m_sound, self, 0);
    }
}
extern "C" bool sub_004906A8(Unk_main_EffectFall* self, bool now) {
    if (now) {
        StopSound(self);
        sub_0048F5A4(self);
        sub_004907B0(self);
        self->unk_FA = false;
        return true;
    }
    switch (self->m_step) {
    case 0:
        sub_0048F5A4(self);
        self->m_step++;
        break;
    case 1:
        StopSound(self);
        sub_004907B0(self);
        self->m_step = 0;
        self->unk_FA = false;
        return true;
    default:
        sub_0014EA9C(0, 0, 0);
        break;
    }
    return false;
}
