//@flags: fpreg
//! DllField:0x0005C980 sub_DllField_0005C980
#include "types.h"
#include "Vec3.h"
#include "DllField/FieldBatch6802.h"
#include "DllField/Unk_DllField_EffectWork.h"
#include "DllField/sub_DllField_00003068.h"
#include "DllField/sub_DllField_00003070.h"
#include "proto/sub_DllField_00002958.h"

extern "C" s32 sub_DllField_0005C980(FieldObj5C980 *fieldObj5C980) {
    Vec3 vec3;
    void *park;
    FieldRec5C980 *fieldRec5C980;
    u8 id;
    park = sub_DllField_00001048()->m_1c;
    fieldRec5C980 = fieldObj5C980->m_2c;
    vec3.Set(0.0f, 0.0f, 0.0f);
    id = fieldRec5C980->m_1c;
    sub_DllField_00003068(fieldRec5C980->m_10, id, &vec3);
    sub_DllField_00003070(fieldRec5C980->m_10, id, 0);
    sub_DllField_00002958(park, 0x100);
    return 1;
}
