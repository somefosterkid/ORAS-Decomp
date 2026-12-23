#ifndef INCLUDE_DLLUSGYMFIRE_GYMFIRE_H
#define INCLUDE_DLLUSGYMFIRE_GYMFIRE_H
#include "types.h"
#include "UsGym.h"

// Fire gym module. Names and fields are guesses from the code.

// objects the field hands out (opaque here)
struct GymFireField;
struct GymFirePlayer;
struct GymFireChara;

struct GymFireHost {
    u8 unk_0[0xc];
    GymFireChara* m_0c;         // the character the gym moves
};

// a slot that holds one model; 0x18 bytes
struct GymFireModel {
    UsGymModel* m_model;
    u8 unk_4[0x14];
};

struct GymFireMain {
    u8 unk_0[0x3c];
    GymFireModel m_lamp[12];    // +0x3c
    u8 unk_15c[0x120];
    GymFireModel m_fire[12];    // +0x27c
    GymFireModel m_door[12];    // +0x39c
};

struct GymFireStep {
    u8 unk_0[0x18];
    GymFireField* m_18;
    GymFireMain* m_1c;
    s32 m_index;                // +0x20
    u8 unk_24[4];
    s32 m_timer;                // +0x28
    u8 unk_2c[4];
    u8 m_state;                 // +0x30
};

extern "C" bool sub_DllUSGymFire_0000034C(GymFireStep* self);
extern "C" void sub_DllUSGymFire_00000F4C(GymFireMain* main, GymFireModel* model);
GymFirePlayer* f_DllUSGymFire_00000180(GymFireField* a0);
GymFireHost* f_DllUSGymFire_00000188(GymFireField* a0);
void f_DllUSGymFire_00000190(GymFirePlayer* a0, s32 a1);
bool f_DllUSGymFire_00000198(GymFirePlayer* a0);
u32 f_DllUSGymFire_000001A0(u32 a0);
void f_DllUSGymFire_000001A8(GymFirePlayer* a0, u32 a1);
void f_DllUSGymFire_000001B0(GymFireChara* a0, s32 a1, s32 a2, f32 a3);
bool f_DllUSGymFire_000001B8(GymFireChara* a0);
void f_DllUSGymFire_000001C0(GymFireChara* a0, u32 flag);
void f_DllUSGymFire_000001C8(u32 id, u32 a1, s32 a2, u32 a3);
void f_DllUSGymFire_000001D0(s32 a0, s32 a1, s32 frames, s32 a3);
bool f_DllUSGymFire_000001D8();
void f_DllUSGymFire_000001E0(GymFireChara* a0, u32 flag);
void f_DllUSGymFire_000001E8(s32 a0, s32 frames);
void f_DllUSGymFire_000001F0(GymFirePlayer* a0);

#endif
