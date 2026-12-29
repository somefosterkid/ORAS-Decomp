#ifndef INCLUDE_DLLSPARRING_UPSTREAM_SPARRINGACTORS_H
#define INCLUDE_DLLSPARRING_UPSTREAM_SPARRINGACTORS_H

// from lovinitvernon/oras-decomp (CC0), src/DllSparring/unsorted/SparringActors.cpp: the declarations of that file; names are guesses
#include "types.h"
#include "Vec3.h"

// Actors, models and hits of the Super Training sparring. All names are guesses.

struct Unk_DllSparring_SparVec4_SparringActors {
    f32 x, y, z, w;
};

struct Unk_DllSparring_SparMatrix_SparringActors {
    f32 m[3][4];
};

class Unk_DllSparring_SparObject_SparringActors {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(const void* a, const void* b, const void* c);
    virtual void vf3();
    virtual void vf4(u32 a, u32 b);
    virtual void vf5(u32 a);
    virtual void vf6(f32 a);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(u32 a, s32 b, u32 c, s32 d);
    virtual void vf10(u32 a);
    virtual void vf11();
    virtual void vf12(const Unk_DllSparring_SparVec4_SparringActors* a, u32 b);
    virtual void vf13(const Unk_DllSparring_SparVec4_SparringActors* a, f32 b);
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a);
    virtual void vf17();
    virtual void vf18(u32 a);
    virtual u32 vf19();
    virtual void vf20(s32 a, u32 b, u32 c);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual Unk_DllSparring_SparMatrix_SparringActors* vf26(u32 a);
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual u32 vf33();
    virtual void vf34();
    virtual s32 vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45(u32 a, u32 b);
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53(u32 a, f32 b);

    u8 pad_4[0xB4];
    s32 unk_B8;
};

struct Unk_DllSparring_SparGroup {
    u8 pad_0[0x38];
    void* unk_38;
};

// An actor's model. Its virtual functions reach only as far as they are used here.
class Unk_DllSparring_SparModel {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32 a, const Unk_DllSparring_SparVec4_SparringActors* b, u32 c);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10(u32 a);

    s8 unk_4;
    u8 pad_5[3];
    Unk_DllSparring_SparGroup* m_group;
    u32 unk_C;
    s32 m_number;
};

struct Unk_DllSparring_SparPokemon {
    u8 pad_0[0x228];
    Vec3 m_position;
    u8 pad_234[0xC];
    Vec3 m_rotation;
    Vec3 m_scale;
    u8 pad_258[0xDF];
    u8 m_changed;

    void SetPosition(const Vec3& v) { m_position = v; m_changed = 1; }
    void SetRotation(const Vec3& v) { m_rotation = v; m_changed = 1; }
    void SetScale(const Vec3& v) { m_scale = v; m_changed = 1; }
};

struct Unk_DllSparring_SparPokeModel {
    u8 pad_0[0x10];
    Unk_DllSparring_SparPokemon* m_pokemon;
};

struct Unk_DllSparring_SparParticle {
    u8 pad_0[8];
    void* unk_8;
    u8 unk_C[4];
};

struct Unk_DllSparring_SparActor {
    void* unk_0;
    u8 pad_4[8];
    Unk_DllSparring_SparObject_SparringActors* m_model;
    Vec3 m_position;
    Vec3 m_offset;
    u8 pad_28[0x24];
    u8 unk_4C;
    u8 pad_4D[0xB];
    u8 unk_58;
    u8 pad_59[3];
    s32 unk_5C;
    Unk_DllSparring_SparMatrix_SparringActors unk_60;
    u32 unk_90;
    u8 unk_94;
    u8 pad_95[3];
    Vec3 unk_98;
};

class Unk_DllSparring_SparBoss {
public:
    typedef void (Unk_DllSparring_SparBoss::*Step)(u32 a);
    virtual void vf0();

    u32 m_state;
};

#endif
