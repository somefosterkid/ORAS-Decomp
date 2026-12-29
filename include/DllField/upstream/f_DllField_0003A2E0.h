#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0003A2E0_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0003A2E0_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0003A2E0.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_0003A2E0__DllField_0x0003A2E0.cpp
#include "types.h"

// Makes the model of a field shadow on first use, then puts it in the scene.
// Every name is a guess: only the offsets, the values and the calls are the game's.

struct Vec3_f_DllField_0003A2E0 {
    f32 x;
    f32 y;
    f32 z;
};

struct Unk_DllField_Heaps {
    void* unk_0;
    void* heap;
};

struct Unk_DllField_ResourceSet {
    void* unk_0;
    u32 unk_4;
};

struct t_DllField_000152A4 {
    t_DllField_000152A4();
    void Set(u8 newKind, u32 newCount) {
        kind = newKind;
        count = newCount;
    }
    u8 kind;
    u32 count;
    u32 unk_8[3];
};

extern "C" {
void* memset(void* to, int value, u32 size);
void f_DllField_00001F20(Unk_DllField_ResourceSet* set);
void f_DllField_00082FE4(void* source, Unk_DllField_ResourceSet* set);
void* f_DllField_000001F8(u32 size, void* heap);
void f_DllField_00001F28(void* model, Unk_DllField_Heaps* heaps, u32 count, const t_DllField_000152A4* setups);
void f_DllField_000018F8(void* model, void* anim);
void f_DllField_00001900(void* model, void* anim);
void sub_0038B600(void* scene, void* model, u32 a);
void sub_0038B928(void* scene, void* model, u32 a);
void f_DllField_000017A0(void* model, const Vec3_f_DllField_0003A2E0* scale);
bool f_DllField_00082F68(const Vec3_f_DllField_0003A2E0* scale, u32 kind);
void f_DllField_00082E74(u32* kind, const Vec3_f_DllField_0003A2E0* scale);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap) throw() {
    return f_DllField_000001F8(size, heap);
}

struct t_DllField_00001DF8 {
    t_DllField_00001DF8();
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10(Unk_DllField_Heaps* heaps, void* resource, u32 at, u32 a, Unk_DllField_ResourceSet* set);
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void vf3C();
    virtual void vf40(u32 on);
    virtual void vf44();
    virtual void vf48();
    virtual void vf4C();
    virtual void vf50();
    virtual void vf54();
    virtual void vf58();
    virtual void vf5C();
    virtual void vf60();
    virtual void vf64();
    virtual void vf68();
    virtual void vf6C();
    virtual void vf70();
    virtual void vf74();
    virtual void vf78();
    virtual void vf7C();
    virtual void vf80();
    virtual void vf84();
    virtual void vf88();
    virtual void vf8C();
    virtual void vf90();
    virtual void vf94();
    virtual void vf98();
    virtual void vf9C();
    virtual void vfA0();
    virtual void vfA4();
    virtual void vfA8();
    virtual void vfAC();
    virtual void vfB0();
    virtual void vfB4();
    virtual void vfB8();
    virtual void vfBC();
    virtual void vfC0(u32 at, void* anim);
    virtual void vfC4();
    virtual void vfC8();
    virtual void vfCC(u32 at, f32 speed);
    virtual void vfD0();
    virtual void vfD4(u32 at, f32 frame);
    u8 pad_4[0x15C];
};

struct t_DllField_0002F4B0 {
    t_DllField_0002F4B0();
    u32 unk_0[3];
};

struct Unk_DllField_ModelSlot {
    t_DllField_00001DF8* model;
    t_DllField_0002F4B0* anim;
    u8 colors[4];
    u32 unk_C;
    u8 kind;
    bool hidden;
};

#endif
