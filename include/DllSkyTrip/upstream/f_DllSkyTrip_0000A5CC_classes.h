#ifndef INCLUDE_DLLSKYTRIP_UPSTREAM_F_DLLSKYTRIP_0000A5CC_CLASSES_H
#define INCLUDE_DLLSKYTRIP_UPSTREAM_F_DLLSKYTRIP_0000A5CC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllSkyTrip_0000A5CC.cpp; names are guesses
#include "types.h"

// Every type, field and helper name is a guess.
struct Unk_LookRow { u32 a, b, c, d, e, f; };

struct Unk_Place_f_DllSkyTrip_0000A5CC { u32 unk_0; u32 unk_4; u32 unk_8_0 : 16; u32 look : 8; u32 unk_8_24 : 8; };

struct Unk_Setup_f_DllSkyTrip_0000A5CC { u8 kind; u8 unk_1; u16 place; u32 unk_4; };

struct Unk_View_f_DllSkyTrip_0000A5CC { u8 pad_0[0x20]; u32 kind; u32 flags; u8 m_state; u8 pad_29[5]; u16 place; u32 unk_30; u32 unk_34; };

struct Unk_Scene_f_DllSkyTrip_0000A5CC { u8 pad_0[0x24]; void* unk_24; u8 pad_28[0x1D0]; u32 unk_1F8; };

struct Unk_Game_f_DllSkyTrip_0000A5CC { u8 pad_0[0x1C]; Unk_Scene_f_DllSkyTrip_0000A5CC* scene; };

struct Unk_Target_f_DllSkyTrip_0000A5CC { Unk_LookRow row; void* unk_18; u32 unk_1C; void* unk_20; };

class Unk_Node_f_DllSkyTrip_0000A5CC {
public:
    virtual ~Unk_Node_f_DllSkyTrip_0000A5CC();
    Unk_Node_f_DllSkyTrip_0000A5CC* prev;
    Unk_Node_f_DllSkyTrip_0000A5CC* next;
    void Unlink() {
        if (prev != 0) {
            prev->next = next;
        }
        if (next != 0) {
            next->prev = prev;
        }
        prev = 0;
        next = 0;
    }
};

struct Unk_List_f_DllSkyTrip_0000A5CC { u8 pad_0[0xA0]; Unk_Node_f_DllSkyTrip_0000A5CC* head; u8 pad_A4[8]; void* unk_AC; u8 pad_B0[8]; void* unk_B8; };

struct Unk_Trip {
    u8 pad_0[0x20];
    Unk_View_f_DllSkyTrip_0000A5CC* view;
    u8 pad_24[0x81];
    u8 step;
    u8 pad_A6;
    u8 done;
    u8 pad_A8[0x98];
    Unk_Game_f_DllSkyTrip_0000A5CC* game;
    u8 pad_144[0x14];
    const Unk_Setup_f_DllSkyTrip_0000A5CC* setup;
    Unk_Target_f_DllSkyTrip_0000A5CC* target;
    Unk_List_f_DllSkyTrip_0000A5CC* list;
    u8 pad_164[8];
    u32 unk_16C;
};


#endif
