// The records a ray query of DllUSSecretBase fills (names guessed): DllUSSecretBase:0x0000702C
#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASERAYHITS_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASERAYHITS_H

#include "types.h"

struct SecretBaseRayHit {
    SecretBaseRayHit();  // DllUSSecretBase 0x00000938 (empty)
    u8 unk_0[0xc];
    u32 m_c;
    f32 m_10;
    u8 unk_14[4];
};

struct SecretBaseRayHits {
    SecretBaseRayHit m_hits[16];
    u32 m_180;
};

struct SecretBaseRayWorld;

struct SecretBaseRay {
    u8 unk_0[0x2c];
};

struct Unk_DllUSSecretBase_struct_0000702C;
extern "C" void sub_DllUSSecretBase_0000712C(Unk_DllUSSecretBase_struct_0000702C *self, u32 a, u32 b, SecretBaseRay *ray);
extern "C" s32 sub_DllUSSecretBase_00000460(SecretBaseRayWorld *world, const SecretBaseRay *ray, SecretBaseRayHits *hits, u32 flags);

#endif
