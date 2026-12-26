//! DllUSSecretBase:0x0000F078 sub_DllUSSecretBase_0000F078
#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_vtable_00012434.h"
#include "DllUSSecretBase/sub_DllUSSecretBase_00008FEC.h"
#include "proto/sub_DllUSSecretBase_00000188.h"
#include "Unk_Rec8_DllUSSecretBase_00000188.h"
#include "Vec3.h"

extern "C" Vec3 *sub_DllUSSecretBase_0000F078(Unk_DllUSSecretBase_vtable_00012434 *object, Vec3 *vec3) {
    // needed for the match
    Unk_Rec8_DllUSSecretBase_00000188 rec_18;
    sub_DllUSSecretBase_00000188(object->m_4, rec_18.m_0);
    // needed for the match
    Vec3 *vec32 = sub_DllUSSecretBase_00008FEC(object, vec3);
    // needed for the match
    float h2 = object->m_28.x;
    float h1 = vec32->x;
    float h12 = h1;  // needed for the match
    vec32->x = h12 + h2;
    vec32->y = vec32->y + object->m_28.y;
    vec32->z = vec32->z + object->m_28.z;
    float value;
    if (!((u32)object->m_4 - 0x76u <= 9u)) {
        value = 0.25;
    } else {
        value = 0.5;
    }
    float value2 = rec_18.m_4;
    // needed for the match
    float held1 = vec3->y;
    float h4 = value2;  // needed for the match
    float h6 = held1;  // needed for the match
    float *h5 = &vec3->y;
    *h5 = h6 + h4 * value;
    return vec3;
}
