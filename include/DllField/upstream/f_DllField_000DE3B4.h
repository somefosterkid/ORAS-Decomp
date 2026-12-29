#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DE3B4_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_000DE3B4_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_000DE3B4.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllField_000DE3B4__DllField_0x000DE3B4.cpp
#include "types.h"

// Every name is a guess: only the offsets, the numbers and the calls are the game's.
class Unk_DllField_LightPart { public: virtual ~Unk_DllField_LightPart(); };
struct Unk_DllField_Scene_f_DllField_000DE3B4 { u8 pad_0[0x34]; void* parts; };
struct Unk_DllField_SceneCtx_f_DllField_000DE3B4 { u8 pad_0[0x14]; Unk_DllField_Scene_f_DllField_000DE3B4* scene; };
struct Unk_DllField_LightWork { Unk_DllField_LightPart* light; Unk_DllField_LightPart* glow; u8 pad_8[0x6]; u16 step; };

#endif
