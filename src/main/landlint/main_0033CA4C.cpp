//! 0x0033CA4C sub_main_0033CA4C
#include "types.h"
#include "main/g6t4591_objs.h"
#include "proto/sub_main_0011F074.h"
#include "main/sub_main_00362B00.h"
#include "main/sub_main_003613D0.h"

extern "C" void sub_main_0033CA4C(Unk_main_0033CA4C *object, s32 index, u32 value, void *ptr, Unk_main_V3 *object2) {
    s32 index2;
    const u32 *ptr2;
    if (index != 0) {
        sub_main_0011F074(0, 0, 0);
    }
    index2 = 0;
    ptr2 = data_0057C214[index];
    do {
        sub_00361A10(object->m_5C, 0, ptr2[index2], value);
        index2 += 1;
    } while (index2 < 2);
    if (ptr != 0) {
        sub_main_00362B00(object->m_5C, 0, ptr2[1], ptr);
    }
    if (object2 != 0) {
        sub_003613D0(object->m_5C, 0, ptr2[0], object2);
    }
}
