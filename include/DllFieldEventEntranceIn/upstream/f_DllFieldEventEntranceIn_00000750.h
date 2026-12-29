#ifndef INCLUDE_DLLFIELDEVENTENTRANCEIN_UPSTREAM_F_DLLFIELDEVENTENTRANCEIN_00000750_H
#define INCLUDE_DLLFIELDEVENTENTRANCEIN_UPSTREAM_F_DLLFIELDEVENTENTRANCEIN_00000750_H

// from lovinitvernon/oras-decomp (CC0): the declarations of f_DllFieldEventEntranceIn_00000750.cpp; names are guesses
#include "types.h"
// The struct and field names below are guesses.
class Unk_Object { public: virtual ~Unk_Object(); };
struct Unk_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_Work { u8 pad_0[0x12EC]; Unk_WorkMap unk_12EC; };
struct Unk_WorkHolder { Unk_Work* unk_0; };
struct Unk_GameWork { u8 pad_0[0x1C]; Unk_WorkHolder* unk_1C; };
struct Unk_DllFieldEventEntranceIn_FieldRoot_f_DllFieldEventEntranceIn_00000750 { u8 pad_0[0x60]; Unk_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_Command { u32 unk_0[7]; };
struct Unk_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_DllFieldEventEntranceIn_Place_f_DllFieldEventEntranceIn_00000750 { u8 pad_0[0xC]; void* unk_C; };


struct Unk_EntranceRow { f32 unk_0[6]; u16 unk_18; s8 unk_1A; u8 unk_1B; };
struct Unk_EntranceEvent { u8 pad_0[0x18]; u32 unk_18; u32 unk_1C; u8 unk_20; u8 unk_21; u8 unk_22; u8 unk_23; Unk_EntranceRow unk_24; };

#endif
