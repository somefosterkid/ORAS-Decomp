//! DllField:0x0005D390 sub_DllField_0005D390
#include "types.h"
#include "DllField/FieldBatch6802.h"
#include "proto/sub_004500C0.h"

extern "C" u32 sub_DllField_0005D390(u32 value, FieldArgs5D390 *fieldArgs5D390) {
    u16 val = (u16) fieldArgs5D390->m_4;
    s8 value2 = (u8) fieldArgs5D390->m_8;
    sub_004500C0(0, val, value2, 0, 0);
    return 0;
}
