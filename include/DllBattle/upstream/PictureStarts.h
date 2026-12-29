#ifndef INCLUDE_DLLBATTLE_UPSTREAM_PICTURESTARTS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_PICTURESTARTS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/PictureStarts.cpp: the declarations of that file; names are guesses
#include "types.h"

// What a gauge and a particle of the battle picture start with (names are guesses).
extern "C" void* f_DllBattle_000001E8(u32 size, void* heap);

namespace btl {

// what a gauge is made with
struct GaugeSetup {
    f32 unk_0;
    u32 unk_4;
    u32 unk_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
};

class BtlvGaugeBase {
public:
    BtlvGaugeBase(void* owner, const GaugeSetup* setup, void* heap);
    virtual ~BtlvGaugeBase();
    void* owner;
    f32 unk_8;
    u32 unk_C;
    u8 unk_10;
    void* unk_14;
    u32 unk_18;
    u32 unk_1C;
    u32 unk_20;
    u32 unk_24;
    u32 unk_28;
    u32 unk_2C;
    u32 unk_30;
    u8 unk_34;
    u8 unk_35;
    s32 unk_38;
    u32 unk_3C[2];
    u8 unk_44;
};

}

struct t_DllBattle_00001890 {
    t_DllBattle_00001890();
    u32 unk_0[36];
};

// how much room an effect gets
struct Unk_DllBattle_Rooms {
    Unk_DllBattle_Rooms(u32 a, u32 b, u32 c) : a(a), b(b), c(c) {}
    u32 a;
    u32 b;
    u32 c;
};

struct t_DllBattle_00000CE0 {
    t_DllBattle_00000CE0(u32, u32, u32, u32, u32);
    static void* operator new(__typeof__(sizeof(0)) size, void* heap) { return f_DllBattle_000001E8(size, heap); }
    u8 unk_0[0x40];
};

extern "C" {
void f_DllBattle_00000930(void*, u32);
void f_DllBattle_00000CE8(void*, void*, u32, u32, const Unk_DllBattle_Rooms*, u32, s32);
void f_DllBattle_00000F60(void*, void*, const void*, const Unk_DllBattle_Rooms*, u32, u32);
void f_DllBattle_00001898(void*, void*, void*, void*, u32);
void f_DllBattle_000018A0(void*, void*, u32, u32);
}

struct Unk_DllBattle_Room {
    u8 unk_0[0x20];
    void* heapA;
    u8 unk_24[8];
    void* heapB;
    u8 unk_30[0x38];
    void* workA;
    void* poolA;
    void* poolB;
    u8 unk_74[0x178];
    void* scene;
};

struct Unk_DllBattle_ParticleSetup {
    u32 file;
    u32 at;
    u8 kind;
    const void* data;
    s8 mode;
};

struct t_DllBattle_00064484 {
    t_DllBattle_00064484();
    virtual ~t_DllBattle_00064484();
    u8 unk_4[0x5C];
    u32 unk_60;
    u8 unk_64[0x20];
    u8 unk_84;
    u8 unk_85[0x27];
    u8 unk_AC;
};

// where a particle hangs in its list
struct Unk_DllBattle_RoomLink {
    Unk_DllBattle_RoomLink() : next(0), previous(0) {}
    void* next;
    void* previous;
};

namespace btl {

class BtlvParticle : public t_DllBattle_00064484 {
public:
    BtlvParticle(const Unk_DllBattle_ParticleSetup* setup, Unk_DllBattle_Room* room, u32 early);
    virtual ~BtlvParticle();
    void Load(const Unk_DllBattle_ParticleSetup* setup, u32 early, u32 mode);
    Unk_DllBattle_RoomLink link;
    Unk_DllBattle_Room* room;
    s32 unk_BC;
    u8 shown;
    t_DllBattle_00001890 model;
    t_DllBattle_00000CE0* effect;
    void** place;
};

inline void BtlvParticle::Load(const Unk_DllBattle_ParticleSetup* setup, u32 early, u32 mode) {
    void* pool;
    void* heap;
    void* work = room->workA;
    if (setup->kind == 1) {
        heap = room->heapB;
        pool = room->poolB;
        work = pool;
    } else {
        heap = room->heapA;
        pool = room->poolA;
    }
    void* scene = room->scene;
    Unk_DllBattle_Rooms rooms(0x2010000, 0x2010000, 0x2010000);
    effect = new (heap) t_DllBattle_00000CE0(0, 0, 0, 1, 0);
    if (setup->data != 0) {
        f_DllBattle_00000F60(effect, pool, setup->data, &rooms, 0, mode);
    } else {
        f_DllBattle_00000CE8(effect, pool, setup->file, setup->at, &rooms, mode, setup->mode);
    }
    f_DllBattle_00001898(&model, work, pool, effect, 0);
    if (early != 0) {
        f_DllBattle_000018A0(scene, &model, 1, 6);
    } else {
        f_DllBattle_000018A0(scene, &model, 1, 0x14);
    }
    f_DllBattle_00000930(scene, 0xF1);
}

}  // namespace btl

#endif
