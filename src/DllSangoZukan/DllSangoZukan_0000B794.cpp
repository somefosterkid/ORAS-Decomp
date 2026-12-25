//! DllSangoZukan:0x0000B794 sub_DllSangoZukan_0000B794
//@flags: fpreg
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_2A8C0.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000488.h"
#include "DllSangoZukan/sub_DllSangoZukan_00000750.h"

extern u8 data_DllSangoZukan_0002C001[];

extern "C" s32 sub_DllSangoZukan_0000B794(Unk_DllSangoZukan_2A8C0 *object, s32 value) {
    s32 id;
    s32 index;

    if (object->m_e8 != 1) {
        if (object->m_e8 != 2) {
            if (object->m_e0 != 0) {
                return object->m_e0->vf0(value);
            }
        }
        return 1;
    }
    index = 0;
    id = object->m_e4;
    do {
        if (data_DllSangoZukan_0002C001[index] == id) {
            sub_DllSangoZukan_00000488(object, id, 0);
            sub_DllSangoZukan_00000750(object, id, 1);
        } else {
            sub_DllSangoZukan_00000750(object, (s32) data_DllSangoZukan_0002C001[index], 0);
            sub_DllSangoZukan_00000488(object, (s32) data_DllSangoZukan_0002C001[index], 1);
        }
        index += 1;
    } while (index < 3);
    object->m_e8 = 2;
    return 1;
}
