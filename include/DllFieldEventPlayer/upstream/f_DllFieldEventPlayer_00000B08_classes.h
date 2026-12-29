#ifndef INCLUDE_DLLFIELDEVENTPLAYER_UPSTREAM_F_DLLFIELDEVENTPLAYER_00000B08_CLASSES_H
#define INCLUDE_DLLFIELDEVENTPLAYER_UPSTREAM_F_DLLFIELDEVENTPLAYER_00000B08_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllFieldEventPlayer_00000B08.cpp; names are guesses
#include "types.h"

struct Unk_Model;
class Unk_Player_f_DllFieldEventPlayer_00000B08 {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2();
    virtual void SetForm(u32 form, u32 a2);
    u8 pad_4[8];
    Unk_Model* model;
    u8 pad_10[0x14];
    u8 state;
};

struct Unk_DllFieldEventPlayer_Vec3_f_DllFieldEventPlayer_00000B08 { f32 x, y, z; };

struct Unk_GridPosition { u32 unk_0[0xE]; };

struct Unk_RailPosition { u32 unk_0[0xE]; };

struct Unk_Map { u8 pad_0[0x7C]; void* grid; };

struct Unk_Field_f_DllFieldEventPlayer_00000B08 { u8 pad_0[0x10C]; Unk_Map* map; };

struct Unk_Game_f_DllFieldEventPlayer_00000B08 { u8 pad_0[0x48]; Unk_Field_f_DllFieldEventPlayer_00000B08* field; };

struct Unk_CameraTarget { u8 pad_0[8]; Unk_DllFieldEventPlayer_Vec3_f_DllFieldEventPlayer_00000B08 place; };

struct Unk_Camera_f_DllFieldEventPlayer_00000B08 {
    Unk_CameraTarget* GetTarget() { return &target; }
    u8 pad_0[0xC2C];
    Unk_CameraTarget target;
};

struct Unk_SitEvent {
    u8 pad_0[0x18];
    u32 step;
    Unk_Player_f_DllFieldEventPlayer_00000B08* player;
    u8 direction;
};


#endif
