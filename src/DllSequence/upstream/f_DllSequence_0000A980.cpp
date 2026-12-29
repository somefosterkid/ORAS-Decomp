// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000A980.cpp
// file: src/main/unsorted/f_DllSequence_0000A980__DllSequence_0x0000A980.cpp
#include "Vec3.h"
#include "types.h"
#include "DllSequence/upstream/f_DllSequence_0000A980.h"

// The commands of a sequence; every name here is a guess, only offsets, types and calls are the game's.

struct Unk_Trainer;
struct Unk_Effect;

class Unk_Light;
extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void* f_DllSequence_000002A8(u32 size, void* heap);
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void f_DllSequence_00000458(void* a, u32 b);
void f_DllSequence_00000468(Unk_DllSequence_Items items);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_00000248(size, heap); }
inline void* operator new[](__typeof__(sizeof(0)) size, void* heap) throw() { return f_DllSequence_000002A8(size, heap); }

//! DllSequence:0x0000A980 f_DllSequence_0000A980
extern "C" void f_DllSequence_00000478(void* scene, Unk_DllSequence_Ball* ball, u32 c);
extern "C" void f_DllSequence_00000480(void* scene, Unk_DllSequence_Ball* ball, s32 c);
extern "C" void f_DllSequence_0000A980(Unk_DllSequence_CommandCreateMonsBall* self) {
    f_DllSequence_00000458(self->m_items.unk_0, self->unk_58);
    f_DllSequence_00000468(self->m_items);
    self->m_ball = new (self->m_system->m_heap) t_DllSequence_00000470;
    Unk_DllSequence_BallParam param;
    param.unk_0 = 4;
    self->m_ball->Create(self->m_system->unk_4, self->m_system->unk_8, self->m_resource, 0, &param);
    self->m_ball->SetVisible(false);
    f_DllSequence_00000478(self->m_system->m_scene, self->m_ball, self->m_system->unk_1C);
    if (self->unk_34 == -1) {
        self->unk_34 = self->m_system->unk_18;
    }
    f_DllSequence_00000480(self->m_system->m_scene, self->m_ball, self->unk_34);
    if (self->unk_5C == 0 && self->m_firstFrame == self->m_lastFrame) {
        f_DllSequence_00000220(0, 0, 0);
    }
}
