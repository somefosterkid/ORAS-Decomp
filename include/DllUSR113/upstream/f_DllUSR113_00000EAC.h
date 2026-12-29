#ifndef INCLUDE_DLLUSR113_UPSTREAM_F_DLLUSR113_00000EAC_H
#define INCLUDE_DLLUSR113_UPSTREAM_F_DLLUSR113_00000EAC_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllUSR113_00000EAC.cpp; names are guesses
#include "types.h"
// The struct and field names below are guesses.
class Unk_DllUSR113_Object_f_DllUSR113_00000EAC { public: virtual ~Unk_DllUSR113_Object_f_DllUSR113_00000EAC(); };
struct Unk_DllUSR113_WorkMap_f_DllUSR113_00000EAC { u32 unk_0; u32 unk_4; };
struct Unk_DllUSR113_Work_f_DllUSR113_00000EAC { u8 pad_0[0x12EC]; Unk_DllUSR113_WorkMap_f_DllUSR113_00000EAC unk_12EC; };
struct Unk_DllUSR113_WorkHolder_f_DllUSR113_00000EAC { Unk_DllUSR113_Work_f_DllUSR113_00000EAC* unk_0; };
struct Unk_DllUSR113_GameWork_f_DllUSR113_00000EAC { u8 pad_0[0x1C]; Unk_DllUSR113_WorkHolder_f_DllUSR113_00000EAC* unk_1C; };
struct Unk_DllUSR113_FieldRoot_f_DllUSR113_00000EAC { u8 pad_0[0x60]; Unk_DllUSR113_GameWork_f_DllUSR113_00000EAC* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_DllUSR113_Command_f_DllUSR113_00000EAC { u32 unk_0[7]; };
struct Unk_DllUSR113_Camera_f_DllUSR113_00000EAC { u8 pad_0[0x34]; void* unk_34; };
struct Unk_DllUSR113_Place_f_DllUSR113_00000EAC { u8 pad_0[0xC]; void* unk_C; };


struct Unk_LeafFlags { u32 unk_0[8]; };
struct Unk_Ochiba { u8 pad_0[0x14]; const void* unk_14; u8 pad_18[0x10]; void* unk_28; s32 unk_2C; };

#endif
