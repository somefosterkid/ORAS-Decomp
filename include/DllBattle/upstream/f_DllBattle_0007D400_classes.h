#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0007D400_CLASSES_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0007D400_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllBattle_0007D400.cpp; names are guesses
#include "types.h"

struct Unk_DllBattle_Vec3_f_DllBattle_0007D400 { f32 x, y, z; };

struct Unk_Way_f_DllBattle_0007D400 { virtual ~Unk_Way_f_DllBattle_0007D400(); virtual void vf2(); virtual const Unk_DllBattle_Vec3_f_DllBattle_0007D400* Next(); u8 pad_4[0x2C]; bool done; };

struct Unk_Change { virtual ~Unk_Change(); virtual void vf2(); virtual const f32* Next(); u8 pad_4[0x14]; bool done; };

struct Unk_Tasks_f_DllBattle_0007D400 { u32 unk_0; u32 list[14]; u32 count; };

struct Unk_Work_f_DllBattle_0007D400 { void* view; Unk_Tasks_f_DllBattle_0007D400* tasks; Unk_Way_f_DllBattle_0007D400* way; Unk_Change* size; };


#endif
