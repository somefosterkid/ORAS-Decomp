#ifndef DLLFIELD_UNK_DLLFIELD_MOTIONCMD_000E6584_H
#define DLLFIELD_UNK_DLLFIELD_MOTIONCMD_000E6584_H
#include "types.h"
// g6t991: DllField 0x000E6584 (where-space) dispatches a motion command kind to one of eleven imported setters.
// The float argument travels on the stack on both sides (the setters and 0x000E6584 itself are __softfp);
// 0x00002228 gets one more float (the game loads +0x14 into s0 before the bl): its prototype here is a guess.
// Offsets are the game's; names are guesses.
struct Unk_DllField_MotionTarget {
    u8 unk_0[8];
    u8 m_key8[0xc];     // passed by address to every setter
    f32 m_frame14;
};
struct Unk_DllField_MotionOwner {
    u8 unk_0[0xc];
    void *m_modelC;
};
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x5bc0
extern "C" __softfp void sub_DllField_00005BC8(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x1f88
extern "C" __softfp void sub_DllField_00001F90(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x1f98
extern "C" __softfp void sub_DllField_00001FA0(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x5bc8
extern "C" __softfp void sub_DllField_00005BD0(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x1f78
extern "C" __softfp void sub_DllField_00001F80(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x2220
extern "C" __softfp void sub_DllField_00002228(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c, s32 d, f32 x);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x21b0
extern "C" __softfp void sub_DllField_000021B8(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x1ff0
extern "C" __softfp void sub_DllField_00001FF8(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x2158
extern "C" __softfp void sub_DllField_00002160(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x2108
extern "C" __softfp void sub_DllField_00002110(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E64DC stores the float at [sp] before bl 0x2160
extern "C" __softfp void sub_DllField_00002168(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
// g6t1019: 0x000E6A6C (the second motion dispatcher) also takes its float on the stack and passes it with vstr s0, [sp]
// to these setters; the trailing ints are what the game moves into the stack slots after the float.
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x5bd0
extern "C" __softfp void sub_DllField_00005BD8(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x5bd8
extern "C" __softfp void sub_DllField_00005BE0(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c, s32 d);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x20d8
extern "C" __softfp void sub_DllField_000020E0(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c, s32 d);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x5be0
extern "C" __softfp void sub_DllField_00005BE8(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x2240
extern "C" __softfp void sub_DllField_00002248(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c, s32 d);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x2100
extern "C" __softfp void sub_DllField_00002108(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x21a0
extern "C" __softfp void sub_DllField_000021A8(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x2128
extern "C" __softfp void sub_DllField_00002130(void *model, u8 *key, s32 a, s32 b, f32 t);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x21a8
extern "C" __softfp void sub_DllField_000021B0(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x21b8
extern "C" __softfp void sub_DllField_000021C0(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c);
//softfp-evidence: 0x000E6A6C stores the float at [sp] before bl 0x2228
extern "C" __softfp void sub_DllField_00002230(void *model, u8 *key, s32 a, s32 b, f32 t, s32 c, s32 d);
#endif
