#ifndef INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_00000C48_H
#define INCLUDE_DLLFIELDEVENTSKATEPIPE_UPSTREAM_F_DLLFIELDEVENTSKATEPIPE_00000C48_H

// from lovinitvernon/oras-decomp (CC0), src/DllFieldEventSkatePipe/unsorted/f_DllFieldEventSkatePipe_00000C48.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllFieldEventSkatePipe_00000C48__DllFieldEventSkatePipe_0x00000C48.cpp
#include "types.h"
// The struct and field names below are guesses.
class Unk_DllFieldEventSkatePipe_Object { public: virtual ~Unk_DllFieldEventSkatePipe_Object(); };
struct Unk_DllFieldEventSkatePipe_WorkMap { u32 unk_0; u32 unk_4; };
struct Unk_DllFieldEventSkatePipe_Work { u8 pad_0[0x12EC]; Unk_DllFieldEventSkatePipe_WorkMap unk_12EC; };
struct Unk_DllFieldEventSkatePipe_WorkHolder { Unk_DllFieldEventSkatePipe_Work* unk_0; };
struct Unk_DllFieldEventSkatePipe_GameWork { u8 pad_0[0x1C]; Unk_DllFieldEventSkatePipe_WorkHolder* unk_1C; };
struct Unk_DllFieldEventSkatePipe_FieldRoot { u8 pad_0[0x60]; Unk_DllFieldEventSkatePipe_GameWork* unk_60; u8 pad_64[0x8C]; u16 unk_F0; };
struct Unk_Loader;
struct Unk_DllFieldEventSkatePipe_Command { u32 unk_0[7]; };
struct Unk_DllFieldEventSkatePipe_Camera { u8 pad_0[0x34]; void* unk_34; };
struct Unk_DllFieldEventSkatePipe_Place { u8 pad_0[0xC]; void* unk_C; };

#endif
