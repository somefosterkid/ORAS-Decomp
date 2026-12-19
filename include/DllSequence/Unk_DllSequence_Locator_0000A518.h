#ifndef DLLSEQUENCE_UNK_DLLSEQUENCE_LOCATOR_0000A518_H
#define DLLSEQUENCE_UNK_DLLSEQUENCE_LOCATOR_0000A518_H
#include "types.h"
#include "Vec3.h"
// g6t991: DllSequence 0x0000A518 (where-space) answers a body-point position for a sequence actor: point ids 1..20 go
// to a joint lookup by index (0x00000778) or by joint name (0x00000780, names "Waist", "Horn01", "Tail01", "Jaw" in the
// game's literal pool); id 0 and unknown ids answer the actor's own position (+0x228). Names are guesses.
struct Unk_DllSequence_Locator {
    u8 unk_0[0x228];
    Vec3 m_pos228;
};
extern "C" s32 sub_DllSequence_00000778(Unk_DllSequence_Locator *self, s32 joint, Vec3 *out);
extern "C" s32 sub_DllSequence_00000780(Unk_DllSequence_Locator *self, const char *joint, Vec3 *out);
#endif
