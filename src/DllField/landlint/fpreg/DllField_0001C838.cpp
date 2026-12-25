//@flags: fpreg
//! DllField:0x0001C838 sub_DllField_0001C838
#include "types.h"
#include "DllField/Unk_DllField_vtable_001072DC.h"
#include "DllField/sub_DllField_0008BDB8.h"
#include "DllField/sub_DllField_0008BD00.h"
#include "DllField/sub_DllField_0008BC18.h"
extern "C" s32 sub_DllField_0001C838(Unk_DllField_vtable_001072DC *arg0) {
    void *temp_r6;
    u8 temp_r5;

    temp_r6 = arg0->m_value1C;
    switch (arg0->m_value4) {
    case 0:
        if (sub_DllField_0008BDB8(arg0, temp_r6) == 0) break;
        arg0->m_value4 = arg0->m_value4 + 1;
        arg0->m_2c = 0;
    case 1:
        if (sub_DllField_0008BD00(arg0->m_24, 1) == 0) break;
        arg0->m_value4 = arg0->m_value4 + 1;
        arg0->m_2c = 0;
    case 2:
        temp_r5 = arg0->m_24->m_5c;
        if (sub_DllField_0008BC18(arg0, temp_r6, temp_r5) == 0) break;
        if ((u32) temp_r5 <= 2U) return 1;
        arg0->m_value4 = arg0->m_value4 + 1;
        arg0->m_2c = 0;
    case 3:
        if (arg0->m_30 != 0) arg0->m_value4 = 0;
        break;
    }
    return 0;
}
