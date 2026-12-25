#ifndef INCLUDE_DLLBATTLE_SUB_DLLBATTLE_0001FBD4_H
#define INCLUDE_DLLBATTLE_SUB_DLLBATTLE_0001FBD4_H

#include "types.h"

struct BtlServerFlow;
struct Unk_DllBattle_PokeParam;

//softfp-evidence: 0x0001D92C loads the f32 it passes on from the caller stack (vldr s16, [sp, #0x28])
extern "C" __softfp void sub_DllBattle_0001FBD4(BtlServerFlow *flow, Unk_DllBattle_PokeParam *a, Unk_DllBattle_PokeParam *b, s32 a3, f32 a4);

#endif
