//@flags: fpreg
//! 0x0049306C sub_main_0049306C
#include "types.h"
#include "main/Unk_main_vtable_005E17F0.h"
#include "main/sub_main_0012EDC8.h"
#include "proto/sub_main_0011F074.h"

extern "C" Unk_main_005E1940_Matrix data_005F41B8[];

static __forceinline void Copy(Unk_main_vtable_005E17F0 *o, const void *src) {
    sub_00300CDC(o->m_buffer24.m_words, src, 0x40);
}
extern "C" void sub_main_0049306C(Unk_main_vtable_005E17F0 *object, const Unk_main_005E1940_Arg *value, u32 value2, const Unk_main_005E1940_Source *source) {
    const Unk_main_005E1940_Source *source2 = source;  // needed for the match
    if (data_0062F818 != 0) {
        object->m_valid1C = 1;
        s32 found = sub_0049F564(data_0062F818->m_table3C, source2);
        object->m_index20 = found;
        if (found < 0) {
            sub_main_0011F074(0, 0, 0);
        }
    }
    s16 idx = source->m_index4;
    if (idx != -1) {
        s32 buf[0x10];
        Copy(object, (sub_main_0012EDC8(buf, &data_005F41B8[idx]), buf));
    } else {
        sub_00300CDC(object->m_buffer24.m_words, source->m_data8, 0x40);
    }
    Unk_main_005E1940_Device *node = object->GetDevice();
    if (node->vf5() >= 0) {
        object->sub_004932B8(node->m_valueC, node->m_value10);
        return;
    }
    object->sub_004932B8(value, value2);
}
