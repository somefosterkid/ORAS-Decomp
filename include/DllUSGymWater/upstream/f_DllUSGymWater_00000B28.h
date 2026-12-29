#ifndef INCLUDE_DLLUSGYMWATER_UPSTREAM_F_DLLUSGYMWATER_00000B28_H
#define INCLUDE_DLLUSGYMWATER_UPSTREAM_F_DLLUSGYMWATER_00000B28_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllUSGymWater_00000B28.cpp; names are guesses
#include "types.h"
// The struct and field names below are guesses.
class Unk_DllUSGymWater_Object_f_DllUSGymWater_00000B28 { public: virtual ~Unk_DllUSGymWater_Object_f_DllUSGymWater_00000B28(); };
struct Unk_DllUSGymWater_WorkMap_f_DllUSGymWater_00000B28 { u32 unk_0; u32 unk_4; };
struct Unk_DllUSGymWater_Work_f_DllUSGymWater_00000B28 { u8 pad_0[0x12EC]; Unk_DllUSGymWater_WorkMap_f_DllUSGymWater_00000B28 unk_12EC; };
struct Unk_DllUSGymWater_WorkHolder_f_DllUSGymWater_00000B28 { Unk_DllUSGymWater_Work_f_DllUSGymWater_00000B28* unk_0; };
struct Unk_DllUSGymWater_GameWork_f_DllUSGymWater_00000B28 { u8 pad_0[0x1C]; Unk_DllUSGymWater_WorkHolder_f_DllUSGymWater_00000B28* unk_1C; };
struct Unk_DllUSGymWater_FieldRoot_f_DllUSGymWater_00000B28 { u8 pad_0[0x60]; Unk_DllUSGymWater_GameWork_f_DllUSGymWater_00000B28* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_DllUSGymWater_Command_f_DllUSGymWater_00000B28 { u32 unk_0[7]; };
struct Unk_DllUSGymWater_Camera_f_DllUSGymWater_00000B28 { u8 pad_0[0x34]; void* unk_34; };
struct Unk_DllUSGymWater_Place_f_DllUSGymWater_00000B28 { u8 pad_0[0xC]; void* unk_C; };


#include <math.h>
struct Unk_Hero { u8 pad_0[0x6F8]; u32 unk_6F8; };
struct Unk_GymWater { u8 pad_0[8]; Unk_DllUSGymWater_FieldRoot_f_DllUSGymWater_00000B28* unk_8; u8 pad_C[0x7C]; u8 unk_88; };
struct Unk_Way { f32 x, y, z; Unk_Way(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} f32 Length() const { return sqrtf(x * x + y * y + z * z); } };

#endif
