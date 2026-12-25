//! DllTownmap:0x0000414C sub_DllTownmap_0000414C
//@flags: fpreg
#include "types.h"
#include "DllTownmap/Unk_DllTownmap_vtable_0000F2E0.h"
#include "DllTownmap/TownmapViewCalls.h"
#include "DllTownmap/sub_DllTownmap_000005B0.h"
#include "DllTownmap/sub_DllTownmap_00000568.h"
#include "DllTownmap/sub_DllTownmap_000001A0.h"
#include "DllTownmap/sub_DllTownmap_00000410.h"
#include "DllTownmap/sub_DllTownmap_00006DC4.h"

extern "C" const s32 data_DllTownmap_0000EC20[];
extern "C" s32 sub_DllTownmap_0000414C(Unk_DllTownmap_vtable_0000F2E0 *object, Unk_InputPad *pad) {
    s32 value;
    if (object->m_7d != 0) {
        if (object->m_88->vf7() == 0) {
            if (sub_DllTownmap_000005B0(object->m_84) != -3) {
                if (sub_DllTownmap_00000568(pad, 0x10, 0) != 0) {
                    value = data_DllTownmap_0000EC20[sub_DllTownmap_000001A0(object->m_84)];
                    if (sub_DllTownmap_00000410(object->m_88, value) != 0) {
                        object->m_8c->l7c_0(value);
                        object->m_7d = 0U;
                    }
                    return 0;
                }
                return 1;
            }
            sub_DllTownmap_00006DC4(object);
            object->m_8c->l7c_1(sub_DllTownmap_000001A0(object->m_84));
            sub_DllTownmap_000001C8(0x60004, 0, -1, 0);
            return 0;
        }
    }
    return 1;
}
