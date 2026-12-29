//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_0000AD78.cpp
// file: src/main/unsorted/f_DllSequence_0000AD78__DllSequence_0x0000AD78.cpp
#include "Vec3.h"
#include "DllSequence/upstream/f_DllSequence_0000AD78.h"

// The commands of a sequence, xy_system::sequence::Command*. The class names of the commands are the
// game's; every other name is a guess: only the offsets, the types and the calls are the game's.

extern "C" {
void f_DllSequence_00000220(u32 a, u32 b, u32 c);
void* f_DllSequence_00000248(u32 size, void* heap);
void f_DllSequence_00000438(void* file, void* allocator, u32 number, u32* flags, u32 e, u32 f);
void* f_DllSequence_00000440(void* memory, u32 b, u32 c, u32 d, u32 e, u32 f);
void* f_DllSequence_00000720(void* memory);
void f_DllSequence_00000728(void* p, void* a, void* b, void* file, u32 e);
void f_DllSequence_00000730(void* scene, void* p, u32 node, u32 number);
void f_DllSequence_00000738(void* scene, u32 node, void* p);
}

//! DllSequence:0x0000AD78 f_DllSequence_0000AD78
static void CreateParticle(Unk_DllSequence_CommandCreateParticle* self, u16 kind) {
    u32 flags[3];
    flags[0] = 0x02010000;
    flags[1] = 0x02010000;
    flags[2] = 0x02010000;
    void* memory = f_DllSequence_00000248(0x40, self->m_system->m_heap);
    self->m_file = memory != 0 ? f_DllSequence_00000440(memory, 0, 0, 0, 1, 0) : 0;
    f_DllSequence_00000438(self->m_file, self->m_system->m_allocator, self->unk_48, flags, 0, kind);
    void* particle = f_DllSequence_00000248(0x90, self->m_system->m_heap);
    self->m_particle = static_cast<Unk_DllSequence_Particle*>(particle != 0 ? f_DllSequence_00000720(particle) : 0);
    f_DllSequence_00000728(self->m_particle, self->m_system->m_allocator, self->m_system->m_allocator, self->m_file, 0);
    u32 node;
    if (self->unk_30 == 0) {
        node = self->m_system->unk_2C;
        if (self->unk_38 != -1) {
            f_DllSequence_00000730(self->m_system->m_scene, self->m_particle, node, self->unk_38);
        } else {
            f_DllSequence_00000730(self->m_system->m_scene, self->m_particle, node, self->m_system->unk_28);
        }
    } else {
        node = self->m_system->unk_34;
        f_DllSequence_00000730(self->m_system->m_scene, self->m_particle, node, self->m_system->unk_30);
    }
    self->m_particle->Show(false);
    f_DllSequence_00000738(self->m_system->m_scene, node, self->m_particle);
    if (self->unk_4C == 0 && self->m_firstFrame == self->m_lastFrame) {
        f_DllSequence_00000220(0, 0, 0);
    }
}

extern "C" void f_DllSequence_0000AD78(Unk_DllSequence_CommandCreateParticle* self) {
    CreateParticle(self, 2);
}
