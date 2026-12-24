// The records a ray query of DllUSSecretBase fills (names guessed): DllUSSecretBase:0x0000702C
#ifndef INCLUDE_DLLUSSECRETBASE_SECRETBASERAYHITS_H
#define INCLUDE_DLLUSSECRETBASE_SECRETBASERAYHITS_H

#include "types.h"

struct SecretBaseRayHit {
    SecretBaseRayHit();  // DllUSSecretBase 0x00000938 (empty)
    u8 unk_0[0x10];
    f32 m_10;
    u8 unk_14[4];
};

struct SecretBaseRayHits {
    SecretBaseRayHit m_hits[16];
    u32 m_180;
};

struct SecretBaseRay {
    u8 unk_0[0x2c];
};

#endif
