#ifndef INCLUDE_DLLUSPASSAGE_UPSTREAM_F_DLLUSPASSAGE_00001A20_CLASSES_H
#define INCLUDE_DLLUSPASSAGE_UPSTREAM_F_DLLUSPASSAGE_00001A20_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllUSPassage_00001A20.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_RoomHeaps {
    void* unk_0;
    u32 unk_4;
    void* unk_8;
};

struct Unk_RoomGame {
    u8 pad_0[0x24];
    Unk_RoomHeaps m_heaps;
};

struct Unk_RoomPart {
    u8 pad_0[0x34];
    void* m_scene;
};

class Unk_RoomModel {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void vf8(); virtual void vf9(); virtual void vf10(); virtual void vf11();
    virtual void vf12(); virtual void vf13(); virtual void vf14(); virtual void vf15();
    virtual void vf16(u32 on);
    virtual void vf17();
    virtual void vf18(u32 on);
};

struct Unk_RoomShape {
    u32 unk_0;
    u32 unk_4;
    u32 unk_8;
    Unk_RoomShape() : unk_0(1), unk_4(4), unk_8(0) {}
};

struct Unk_RoomSetup {
    u32 unk_0;
    Unk_RoomShape m_shape;
};

class t_00381D8C {
public:
    t_00381D8C();
    u8 unk_0[0x1C];
};

struct Unk_FameRoom {
    u8 pad_0[8];
    Unk_RoomGame* m_game;
    u32 unk_C;
    void* m_heap;
    u8 pad_14[0xC];
    void* m_archive;
    Unk_RoomModel* m_model;
    u8 pad_28[0x7C];
    void* m_animes[2];
};


#endif
