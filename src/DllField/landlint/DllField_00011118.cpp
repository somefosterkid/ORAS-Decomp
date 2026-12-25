//! DllField:0x00011118 sub_DllField_00011118
#include "types.h"
#include "proto/sub_DllField_00011118.h"
#include "DllField/Unk_DllField_117C8.h"
#include "proto/sub_DllField_000003F8.h"
#include "DllField/sub_DllField_00010F78.h"
#include "DllField/sub_DllField_000113B0.h"
#include "DllField/sub_DllField_00000308.h"
#include "DllField/sub_DllField_00000270.h"

extern "C" int sub_DllField_00011118(void *a0) {
    Unk_DllField_10F78 *object = static_cast<Unk_DllField_10F78 *>(a0);
    int vis;
    u8 next;
    Unk_DllField_117C8 *p;
    switch (object->m_20) {
    case 0:
        sub_DllField_00010F78(object);
        return 1;
    case 2:
        next = 1;
        p = object->m_4;
        if (sub_DllField_00000308(p->m_5c, 0, p->m_84) == 0) return 1;
        vis = 1;
        break;
    case 1:
        if (object->m_28 != 0) {
            sub_DllField_000003F8(object->m_4, 0);
            sub_DllField_000113B0(object->m_4);
            object->m_20 = 3U;
        }
        return 1;
    case 3:
        next = 4;
        p = object->m_4;
        if (sub_DllField_00000308(p->m_5c, 0, p->m_84) == 0) return 1;
        vis = 0;
        break;
    case 4:
        p = object->m_4;
        if (p != 0) {
            p->vf6();
            Unk_DllField_117C8 **at = &object->m_4; *at = 0;
        }
        sub_DllField_00000270(&object->m_8);
        object->m_20 = 5U;
    case 5:
        return 0;
    default:
        return 1;
    }
    sub_DllField_000003F8(object->m_4, vis);
    object->m_20 = next;
    return 1;
}
