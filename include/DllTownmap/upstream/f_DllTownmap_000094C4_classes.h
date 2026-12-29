#ifndef INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_000094C4_CLASSES_H
#define INCLUDE_DLLTOWNMAP_UPSTREAM_F_DLLTOWNMAP_000094C4_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllTownmap_000094C4.cpp; names are guesses
#include "DllTownmap/upstream/f_DllTownmap_000094C4.h"

class Unk_MainSystem_f_DllTownmap_000094C4;
typedef u32 (Unk_MainSystem_f_DllTownmap_000094C4::*Unk_Step)();
struct Unk_StepState { f32 unk_0; u32 unk_4; };

class Unk_MainSystem_f_DllTownmap_000094C4 { public: u32 unk_0; Unk_StepState unk_4; u8 pad_C[0xC]; void* unk_18; u8 pad_1C[0x2C]; u32 unk_48;
    u32 Update();
};

struct Unk_TownmapProc { u8 pad_0[0x24]; Unk_MainSystem_f_DllTownmap_000094C4* unk_24; };


#endif
