#ifndef DLLFIELD_FIELDCAM_H
#define DLLFIELD_FIELDCAM_H
#include "types.h"
#include "Vec3.h"
// Guessed layouts; only the offsets are the game's. A vector viewed as three floats or three words.
struct WordVec3 {
    union {
        Vec3 v;
        u32 w[3];
    };
};
// Output of sub_DllField_00002678 / sub_DllField_00002680: eight floats, then six words.
struct FieldCamOut {
    f32 f[8];
    u32 w[6];
};
// Parameter record for sub_DllField_00002680; kind is a u16 (strh in the game).
struct FieldCamParam {
    u16 kind;
    u32 pos[3];
    WordVec3 fwd;
    WordVec3 up;
};
#endif
