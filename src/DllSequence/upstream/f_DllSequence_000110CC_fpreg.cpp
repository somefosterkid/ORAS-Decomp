//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllSequence/unsorted/f_DllSequence_000110CC.cpp
// file: src/main/unsorted/f_DllSequence_000110CC__DllSequence_0x000110CC.cpp
#include "Vec3.h"
#include "DllSequence/upstream/f_DllSequence_000110CC.h"

// The commands of a sequence, xy_system::sequence::Command*. The class names of the commands are the
// game's; every other name is a guess: only the offsets, the types and the calls are the game's.

extern "C" {
void* f_DllSequence_00000248(u32 size, void* heap);
void f_DllSequence_00000438(void* file, void* allocator, u32 number, u32* flags, u32 e, u32 f);
void* f_DllSequence_00000440(void* memory, u32 b, u32 c, u32 d, u32 e, u32 f);
s32 f_DllSequence_00000928(void* file, u32 b);
void* f_DllSequence_00000930(void* memory);
}

extern "C" {
void f_DllSequence_00000938(Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* camera, void* allocator, void* file, u32 number, s32 count);
void f_DllSequence_00000940(Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* camera, bool loop);
void f_DllSequence_00000948(Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* camera, f32 frame);
f32 f_DllSequence_00000950(Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* camera);
}

//! DllSequence:0x000110CC f_DllSequence_000110CC
static void OpenFile(Unk_DllSequence_CommandDepthOfFieldParamAnime* self, u16 kind) {
    void* memory = f_DllSequence_00000248(0x40, self->m_system->m_heap);
    self->m_file = memory != 0 ? f_DllSequence_00000440(memory, 0, 0, 0, 1, 0) : 0;
    f_DllSequence_00000438(self->m_file, self->m_system->m_allocator, self->unk_3C, 0, 0, kind);
}

extern "C" void f_DllSequence_000110CC(Unk_DllSequence_CommandDepthOfFieldParamAnime* self) {
    OpenFile(self, 1);
    Unk_DllSequence_AnimeOptions_f_DllSequence_000110CC options = {0, 0, 0};
    if (f_DllSequence_00000928(self->m_file, 0) > 0) {
        self->m_own = true;
        options.unk_0 = 1;
        void* camera = f_DllSequence_00000248(0xB0, self->m_system->m_heap);
        self->m_camera = static_cast<Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC*>(camera != 0 ? f_DllSequence_00000930(camera) : 0);
        self->m_camera->Load(self->m_system->unk_4, self->m_system->m_allocator, self->m_file, 0, &options);
        s32 count = f_DllSequence_00000928(self->m_file, 0);
        Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC* target = self->m_camera->Get();
        f_DllSequence_00000938(target, self->m_system->m_allocator, self->m_file, 0, count);
        target = self->m_camera->Get();
        f_DllSequence_00000940(target, false);
        if (self->m_system->unk_80 != 0) {
            f_DllSequence_00000948(self->m_camera->Get(), 0.0f);
            if (self->m_firstFrame == self->m_lastFrame) {
                self->m_lastFrame = self->m_firstFrame + static_cast<s32>(f_DllSequence_00000950(self->m_camera->Get()));
            }
        }
    } else {
        self->m_own = false;
        options.unk_0 = 0;
        void* camera = f_DllSequence_00000248(0xB0, self->m_system->m_heap);
        self->m_camera = static_cast<Unk_DllSequence_AnimeCamera_f_DllSequence_000110CC*>(camera != 0 ? f_DllSequence_00000930(camera) : 0);
        self->m_camera->Load(self->m_system->unk_4, self->m_system->m_allocator, self->m_file, 0, &options);
    }
}
