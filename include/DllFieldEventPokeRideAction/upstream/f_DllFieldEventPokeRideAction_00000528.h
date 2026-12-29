#ifndef INCLUDE_DLLFIELDEVENTPOKERIDEACTION_UPSTREAM_F_DLLFIELDEVENTPOKERIDEACTION_00000528_H
#define INCLUDE_DLLFIELDEVENTPOKERIDEACTION_UPSTREAM_F_DLLFIELDEVENTPOKERIDEACTION_00000528_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventPokeRideAction/unsorted/f_DllFieldEventPokeRideAction_00000528.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllFieldEventPokeRideAction_00000528__DllFieldEventPokeRideAction_0x00000528.cpp
#include "types.h"
// The struct and field names below are guesses.
class Unk_DllFieldEventPokeRideAction_Object { public: virtual ~Unk_DllFieldEventPokeRideAction_Object(); };
struct Unk_DllFieldEventPokeRideAction_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_DllFieldEventPokeRideAction_Work { u8 pad_0[0x12EC]; Unk_DllFieldEventPokeRideAction_WorkMap unk_12EC; };
struct Unk_DllFieldEventPokeRideAction_WorkHolder { Unk_DllFieldEventPokeRideAction_Work* unk_0; };
struct Unk_DllFieldEventPokeRideAction_GameWork { u8 pad_0[0x1C]; Unk_DllFieldEventPokeRideAction_WorkHolder* unk_1C; };
struct Unk_DllFieldEventPokeRideAction_FieldRoot { u8 pad_0[0x60]; Unk_DllFieldEventPokeRideAction_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_DllFieldEventPokeRideAction_Command { u32 unk_0[7]; };
struct Unk_DllFieldEventPokeRideAction_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_DllFieldEventPokeRideAction_Place { u8 pad_0[0xC]; void* unk_C; };

#endif
