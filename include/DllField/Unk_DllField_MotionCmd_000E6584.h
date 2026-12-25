#ifndef DLLFIELD_UNK_DLLFIELD_MOTIONCMD_000E6584_H
#define DLLFIELD_UNK_DLLFIELD_MOTIONCMD_000E6584_H
#include "types.h"
#include "Vec3.h"
// g6t991: DllField 0x000E6584 (where-space) dispatches a motion command kind to one of eleven imported setters.
// Every setter takes the target key and three result vectors (g6t1201): the common worker (0x004DDBF0 in code.bin Rev 2)
// writes twelve bytes through the third argument, and through the fourth and fifth when they are not null. The fifth
// one is copied from stack to stack with vldr/vstr, which was read as a float before. The last vector of the setters
// with seven arguments is written the same way. 0x00002228 really gets a float (+0x14 of the target) in s0.
// Offsets are the game's; names are guesses.
struct Unk_DllField_MotionTarget {
    u8 unk_0[8];
    Vec3 m_key8;     // passed by address to every setter
    f32 m_frame14;
};
struct Unk_DllField_MotionOwner {
    u8 unk_0[0xc];
    void *m_modelC;
};
extern "C" void sub_DllField_00005BC8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00001F90(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, Vec3 *d);
extern "C" void sub_DllField_00001FA0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, Vec3 *d);
extern "C" void sub_DllField_00005BD0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00001F80(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00002228(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d, f32 x);
extern "C" void sub_DllField_000021B8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, Vec3 *d);
extern "C" void sub_DllField_00001FF8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00002160(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00002110(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00002168(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, Vec3 *d);
// g6t1019: the setters of 0x000E6A6C (the second motion dispatcher).
extern "C" void sub_DllField_00005BD8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005BE0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d);
extern "C" void sub_DllField_000020E0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d);
extern "C" void sub_DllField_00005BE8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00002248(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d);
extern "C" void sub_DllField_00002108(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_000021A8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_00002130(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_000021B0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, Vec3 *d);
extern "C" void sub_DllField_000021C0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, Vec3 *d);
extern "C" void sub_DllField_00002230(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c, Vec3 *d);
// the setters of 0x000E7054 and 0x000E7240
extern "C" void sub_DllField_00005BF0(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005BF8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005C00(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005C10(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005C18(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005C20(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t);
extern "C" void sub_DllField_00005C08(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_000021F8(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_00002250(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
extern "C" void sub_DllField_00005C28(void *model, const Vec3 *key, Vec3 *a, Vec3 *b, Vec3 *t, s32 c);
#endif
