#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00033C2C_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00033C2C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00033C2C.cpp; names are guesses
#include "DllField/upstream/f_DllField_00033C2C.h"

struct Unk_StairsPlayer {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    u8 pad_4[8];
    void* m_character;
};

struct Unk_StairsCamera {
    u8 pad_0[0x1A4];
    u32 m_fade;
};

struct Unk_StairsScene {
    u8 pad_0[0xAA0];
    Unk_StairsCamera* m_camera;
};

struct Unk_StairsField {
    u8 pad_0[0x100];
    Unk_StairsScene* m_scene;
    u8 pad_104[0x60];
    Unk_StairsPlayer* m_player;
};

struct Unk_StairsMove {
    u16 m_code;
    u8 m_direction;
    u8 m_count;
};

struct Unk_StairsOut {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    u8 pad_4[0x18];
    Unk_StairsField* m_field;
    u8 pad_20[3];
    u8 m_kind;
    u8 pad_24[0x2C];
    u32 m_step;
    Unk_StairsMove m_move;
    u8 pad_58[4];
    u8 m_isMoving;
};


#endif
