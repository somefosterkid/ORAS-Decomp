#ifndef INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_00009154_H
#define INCLUDE_DLLSTATUS_UPSTREAM_F_DLLSTATUS_00009154_H

// from lovinitvernon/oras-decomp (CC0), src/DllStatus/unsorted/f_DllStatus_00009154.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllStatus_00009154__DllStatus_0x00009154.cpp
#include "types.h"

// app::status::Model is the game's name; every other name and the fields are guesses.

struct Unk_DllStatus_CharaPart {
    u8 pad_0[0x140];
    u32 m_flags;
};

struct Unk_DllStatus_Chara {
    u8 pad_0[0x20];
    Unk_DllStatus_CharaPart* m_part;
    u8 pad_24[0x204];
    f32 unk_228;
    f32 unk_22C;
    f32 unk_230;
    u8 pad_234[0x103];
    bool unk_337;
    u8 pad_338[0xbd];
    bool unk_3F5;
};

// a pokemon that lacks one of the motions
struct Unk_DllStatus_NoMotion {
    u16 m_species;
    u8 m_form;
    u8 m_motion;
};

extern "C" {
extern const u8 data_DllStatus_00010000[2];
extern const u8 data_DllStatus_00010168[8];
extern const Unk_DllStatus_NoMotion data_DllStatus_00010170[2];
void f_DllStatus_00000190(u32, u32, u32);
bool f_DllStatus_00000330(void* pokemon, u32 a);
void f_DllStatus_00000958(Unk_DllStatus_Chara* chara, u32 a, u32 b);
void f_DllStatus_00000960(Unk_DllStatus_Chara* chara);
void f_DllStatus_00000980(Unk_DllStatus_Chara* chara);
bool f_DllStatus_00000988(void* pokemon);
u32 f_DllStatus_00000990(void* pokemon);
u32 f_DllStatus_00000998(void* pokemon);
bool f_DllStatus_000009A0(Unk_DllStatus_Chara* chara, u32 motion);
void f_DllStatus_000009A8(Unk_DllStatus_Chara* chara);
void f_DllStatus_000009B0(Unk_DllStatus_Chara* chara, f32 speed);
void f_DllStatus_000009B8(u32 a, void* pokemon, u32 b, u32 c);
void f_DllStatus_000009C0(void* touch, Unk_DllStatus_Chara* chara);
}

struct Unk_DllStatus_StatusModel {
    u8 pad_0[0x68];
    void* m_pokemon;
    u8 unk_6C;
    u8 pad_6D[3];
    u8 unk_70[0x94];
    u8 m_motions[8];
    u32 m_count;
    u8 pad_110[0xd];
    bool unk_11D;
};

#endif
