#ifndef INCLUDE_MAIN_UPSTREAM_SUB_0043F39C_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_0043F39C_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_0043F39C.cpp; names are guesses
#include "types.h"

typedef unsigned long long u64;
struct Unk_Pss {
    u8 unk_0[0xBA];
    u8 state;
};

struct Unk_World {
    u8 unk_0[0x13140];
    u8 flags[0x1E28];
    u8 status[0x7BD0];
    u8 friends[0x116A0];
    Unk_Pss pss;
};

struct Unk_Game_sub_0043F39C {
    Unk_World* world;
};

struct Unk_Work_sub_0043F39C {
    u8 unk_0[0x1C];
    Unk_Game_sub_0043F39C* game;
};

struct Unk_PersonId {
    u32 region;
    u64 number;
};

struct Unk_Card_sub_0043F39C {
    u32 game : 24;
    u32 unk_3 : 8;
    u8 unk_4[0x40];
    u32 region;
    u64 number;
};

namespace netapp {
namespace pss {
struct Unk_Packet {
    u8 unk_0;
    u8 type;
    u8 kind;
    u8 unk_3;
    bool Is(u8 a, u8 b) const { return type == a && kind == b; }
    Unk_Card_sub_0043F39C* Card() { return reinterpret_cast<Unk_Card_sub_0043F39C*>(data); }

    u8 data[0x50];
};

class PssBeaconResponder {
public:
    virtual void vf0(Unk_Packet* packet, u64 user, u64 sender);

    u8 unk_4[0x53];
    u8 m_stopped;
};

}
}

#endif
