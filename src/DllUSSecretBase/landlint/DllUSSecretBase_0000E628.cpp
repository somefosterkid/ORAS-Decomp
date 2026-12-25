//! DllUSSecretBase:0x0000E628 sub_DllUSSecretBase_0000E628
#include "types.h"
#include "DllUSSecretBase/SecretBaseRayHits.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000702C.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00000898.h"

extern "C" void sub_DllUSSecretBase_0000E628(Unk_DllUSSecretBase_struct_0000702C *self, u32 a, u32 b) {
    SecretBaseRayHits hits;
    SecretBaseRay ray;
    sub_DllUSSecretBase_0000712C(self, a, b, &ray);
    if (sub_DllUSSecretBase_00000460(self->m_24, &ray, &hits, 1) != 0) {
        sub_DllUSSecretBase_00000898(hits.m_hits[0].m_c);
    }
}
