//@flags: fpreg
//! DllUSSecretBase:0x0000702C sub_DllUSSecretBase_0000702C
#include "types.h"
#include "DllUSSecretBase/SecretBaseRayHits.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000702C.h"
extern "C" void sub_DllUSSecretBase_0000712C(void *, u32, u32, SecretBaseRay *);
extern "C" s32 sub_DllUSSecretBase_00000460(u32, const SecretBaseRay *, SecretBaseRayHits *, u32);

extern "C" s32 sub_DllUSSecretBase_0000702C(Unk_DllUSSecretBase_struct_0000702C *self, u32 a, u32 b, f32 *out) {
    SecretBaseRayHits hits;
    SecretBaseRay ray;
    sub_DllUSSecretBase_0000712C(self, a, b, &ray);
    if (sub_DllUSSecretBase_00000460(self->m_24, &ray, &hits, 0) == 0) {
        if (out != 0) {
            *out = 0.0f;
        }
        return 0;
    }
    if (out != 0) {
        *out = hits.m_hits[0].m_10;
    }
    return 1;
}
