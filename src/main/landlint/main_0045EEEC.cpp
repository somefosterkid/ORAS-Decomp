//! 0x0045EEEC sub_main_0045EEEC
#include "types.h"
#include "main/Unk_main_0045EEEC.h"
#include "proto/sub_00126174.h"

extern "C" s32 sub_main_0045EEEC(Unk_main_0045EEEC *object, s32 count) {
    s32 result;

    if (count >= 6) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    result = object->m_A & (1 << count);
    if (result != 0) {
        result = 1;
    }
    return result;
}
