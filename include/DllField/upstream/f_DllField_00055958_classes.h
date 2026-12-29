#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00055958_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_00055958_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_00055958.cpp; names are guesses
#include "types.h"

struct Unk_Game_f_DllField_00055958 { u8 pad_0[0x18]; void* events; };

struct Unk_Ctx_f_DllField_00055958 { u8 pad_0[0xC]; Unk_Game_f_DllField_00055958* game; };

struct Unk_Setup_f_DllField_00055958 { u32 a, b, c, d, e, f; };

struct Unk_Event_f_DllField_00055958 { u8 pad_0[0x24C]; u32 kind; u8 unk_250; u8 pad_251[0x3B]; Unk_Setup_f_DllField_00055958 setup; u8 on; };


#endif
