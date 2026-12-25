//@flags: fpreg
//! DllField:0x0001C838 sub_DllField_0001C838
#include "types.h"
#include "DllField/Unk_DllField_vtable_001072DC.h"
#include "DllField/sub_DllField_0008BDB8.h"
#include "DllField/sub_DllField_0008BD00.h"
#include "DllField/sub_DllField_0008BC18.h"
extern "C" s32 sub_DllField_0001C838(Unk_DllField_vtable_001072DC *object) {
    void *work;
    u8 state;

    work = object->m_value1C;
    switch (object->m_value4) {
    case 0:
        if (sub_DllField_0008BDB8(object, work) == 0) break;
        object->m_value4 = object->m_value4 + 1;
        object->m_2c = 0;
    case 1:
        if (sub_DllField_0008BD00(object->m_24, 1) == 0) break;
        object->m_value4 = object->m_value4 + 1;
        object->m_2c = 0;
    case 2:
        state = object->m_24->m_5c;
        if (sub_DllField_0008BC18(object, work, state) == 0) break;
        if ((u32) state <= 2U) return 1;
        object->m_value4 = object->m_value4 + 1;
        object->m_2c = 0;
    case 3:
        if (object->m_30 != 0) object->m_value4 = 0;
        break;
    }
    return 0;
}
