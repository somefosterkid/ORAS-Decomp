//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_003F8154.cpp
// file: src/main/unsorted/sub_003F8154__0x003F8154.cpp
#include "types.h"
#include "Vec3.h"
#include "main/upstream/sub_003F8154_classes.h"

//! 0x003F8154 sub_003F8154
extern "C" void sub_00139DA4(void* memory);
extern "C" void sub_0019C6F0(void* scene);
extern "C" u32 sub_0019C6F8(void* scene);
extern "C" u32 sub_0019C700(void* sound);
extern "C" void sub_0019C6E8(void* sound);
extern "C" void sub_003F6A88(void* self);
extern "C" void sub_0019C710();
extern "C" void sub_0019C718();
extern "C" void sub_0019C720();
void sub_0019C630(void* a0, const Vec3& a1, const Vec3& a2, u32 a3, f32 a4);
static inline void FreeBlock(void*& memory) {
    if (memory != 0) {
        sub_002FF2F8(memory);
        memory = 0;
    }
}

static inline void Finish(Unk_Demo_sub_003F8154* self) {
        sub_003F6A88(self);
        if (self->scene != 0) {
            self->scene->Delete();
        }
        self->scene = 0;
        delete self->sound;
        self->sound = 0;
}

static u32 SoundDone(void* sound) {
    u32 done = sub_0019C700(sound);
    return done;
}

extern "C" u32 sub_003F8154(Unk_Demo_sub_003F8154* self) {
    if (self->scene != 0) {
    if (self->unk_36A4 != 0) {
        sub_00139DA4(self->unk_36A4);
        self->unk_36A4 = 0;
    }
    self->unk_36A8 = 0;
    if (self->buffer != 0) {
        delete self->buffer;
        self->buffer = 0;
    }
    FreeBlock(self->first);
    FreeBlock(self->second);
    if (!self->flags.Has(0x20)) {
        sub_0019C6F0(self->scene);
        self->flags.Set(0x51, 0x20);
    }
    u32 sceneDone = sub_0019C6F8(self->scene);
    u32 soundDone = SoundDone(self->sound);
    if (sceneDone & soundDone) {
        Finish(self);
        sub_0019C710();
        sub_0019C718();
        sub_0019C720();
        self->flags.Clear(0x20);
        return 1;
    }
    if (sceneDone == 0) {
        sub_0019C630(self->scene, Vec3Init(0.0f, 0.0f, 0.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0, 0.0f);
    }
    if (soundDone == 0) {
        sub_0019C6E8(self->sound);
    }
    return 0;
    }
    return 1;
}

