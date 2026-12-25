//@flags: fpreg
//! DllField:0x0008AEF0 sub_DllField_0008AEF0
#include "types.h"
#include "proto/sub_DllField_00000310.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/Unk_DllField_vtable_00107440.h"
#include "glob/Unk_data_DllField_000F1428.h"
typedef long long s64;
typedef unsigned long long u64;

extern Unk_data_DllField_000F1428 data_DllField_000F1428[];

extern "C" void sub_DllField_0008AEF0(Unk_DllField_vtable_00107440 *object) {
    Unk_InputPad *pad;
    s32 i;

    pad = sub_DllField_00000B20(object->m_14, 1);
    if (object->m_4c == 0) {
        for (i = 0; i < 4; i++) {
            if (sub_DllField_00000310(pad, data_DllField_000F1428[i].m_8, 0) != 0) {
                object->m_4c = data_DllField_000F1428[i].m_8;
                return;
            }
        }
        if (sub_DllField_00000310(pad, 0x60, 0) != 0) {
            object->m_4c = 0xE0;
        }
    }
}
