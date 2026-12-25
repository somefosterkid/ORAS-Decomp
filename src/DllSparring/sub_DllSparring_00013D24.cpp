//! DllSparring:0x00013D24 sub_DllSparring_00013D24
#include <string.h>
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "DllSparring/Unk_DllSparring_vtable_000193C8.h"
#include "DllSparring/Unk_DllSparring_Param_00013D24.h"

extern s32 data_DllSparring_000181BC[];
extern s32 data_DllSparring_000181DC[];

extern "C" void sub_DllSparring_00013D24(Unk_DllSparring_vtable_000193C8 *object, s32 value, Unk_DllSparring_Param_00013D24 *param) {
    object->m_40 = 0.0f;
    object->m_44 = 0.0f;
    object->m_48 = 0.0f;
    object->m_1c.x = 0.0f;
    object->m_1c.y = 0.0f;
    object->m_1c.z = 0.0f;
    if (!(object->m_a4 == param->m_2)) {
        object->m_c4 = 0U;
    }
    switch (param->m_2) {
    case 1:
        if (object->m_c4 != 0) {
            break;
        }
        object->m_c4 = 1U;
        memcpy(&object->m_b0, &object->m_10.x, 4);
        memcpy(&object->m_b4, &object->m_10.y, 4);
        memcpy(&object->m_b8, &object->m_10.z, 4);
        object->m_bc = param->m_4;
        object->m_c0 = param->m_8;
        break;
    case 2:
        if (object->m_c4 != 0) {
            break;
        }
        object->m_c4 = 1U;
        object->m_b0 = param->m_4;
        object->m_b4 = param->m_8;
        object->m_b8 = param->m_c;
        {
            s32 *ptr = &data_DllSparring_000181BC[sub_0048AF80(8)];
            object->m_bc = *ptr;
            object->m_c0 = *ptr;
        }
        break;
    case 3:
        if (object->m_c4 != 0) {
            break;
        }
        object->m_c4 = 1U;
        object->m_b0 = param->m_4;
        break;
    case 4:
        if (object->m_c4 != 0) {
            break;
        }
        object->m_c4 = 1U;
        object->m_b0 = param->m_4;
        object->m_b4 = param->m_8;
        object->m_b8 = data_DllSparring_000181DC[sub_0048AF80(8)];
        break;
    }
    object->m_a4 = param->m_2;
    return;
}
