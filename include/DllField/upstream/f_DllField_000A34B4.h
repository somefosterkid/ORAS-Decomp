#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000A34B4_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000A34B4_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000A34B4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN5field9FieldUnit3vf4Ejj__DllField_0x000A34B4.cpp
#include "Vec3.h"
#include "DllField/upstream/f_DllField_0006F9F8.h"

// Every name here is a guess but the class field::FieldUnit; every other name is a guess: only the offsets and the calls are the game's.
struct Unk_Character;
struct Unk_DllField_FieldUnitTurn { f32 unk_0[9]; };
struct Unk_DllField_Shadow { u8 pad_0[0xF4]; u32 unk_F4; };
struct Unk_DllField_FieldUnitRide {
    void Clear() { unk_2F4 = 0; }
    u8 pad_0[4];
    s8 unk_4;
    u8 pad_5[0x173];
    u8 unk_178;
    u8 pad_179[0x17B];
    u8 unk_2F4;
};
struct Unk_DllField_FieldUnitPlayer {
    u8 pad_0[0xAA0];
    Unk_DllField_Shadow* unk_AA0;
    u8 pad_AA4[0xE50 - 0xAA4];
    Unk_DllField_FieldUnitRide unk_E50;
};
struct Unk_DllField_FieldUnitWorld { u8 pad_0[0x100]; Unk_DllField_FieldUnitPlayer* unk_100; };

extern "C" {
void f_DllField_00000C68(Unk_Character* character, const Vec3& v);
void f_DllField_00000C70(Unk_Character* character, const Vec3& v);
void f_DllField_00003F98(Unk_Character* character, u32 a1);
void f_DllField_00000C60(Unk_Character* character);
void f_DllField_00001F00(Unk_Character* character, u32 motion);
void f_DllField_00003F90(Unk_Character* character, Unk_DllField_FieldUnitTurn* turn);
u8 f_DllField_00000C30(Unk_Character* character);
const Vec3* f_DllField_00000B78(u32 way);
void f_DllField_00000B80(Vec3* to, const Unk_DllField_FieldUnitTurn* turn, const Vec3* from);
}

extern "C" void f_DllField_000A25E4(field::FieldUnit* me, u32 on, bool still, f32 rate);
extern "C" void f_DllField_0008E5B0(field::FieldUnit* me, const Vec3* way, u32 a2);

#endif
