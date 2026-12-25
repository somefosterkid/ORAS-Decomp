#ifndef INCLUDE_MAIN_SUB_MAIN_0039DAAC_H
#define INCLUDE_MAIN_SUB_MAIN_0039DAAC_H
#include "types.h"
#include "Unk_main_vtable_005DE154.h"
#include "Unk_main_0039DE78.h"
// softfp-evidence: 0x0039E040 takes the floats it hands on from the stack (vldr s16,[sp,#0x30]; vldr s17,[sp,#0x3c])
extern "C" __softfp void sub_main_0039DAAC(Unk_main_vtable_005DE154 *self, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src,
                                           const Unk_Rec12_0039D3A8 *rec, f32 a5, f32 a6);
#endif
