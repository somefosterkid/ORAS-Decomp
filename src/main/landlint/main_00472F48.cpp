//! 0x00472F48 sub_main_00472F48
#include "types.h"
#include "Unk_main_vtable_005E0EF0.h"
#include "Unk_main_SlotOwner.h"
#include "main/Unk_main_struct_003C4E64.h"
#include "main/sub_main_003C4E64.h"
#include "main/sub_main_00476484.h"
#include "main/sub_main_00476004.h"
#include "main/sub_main_004765E4.h"
#include "main/sub_main_00476804.h"

extern "C" void sub_main_00472F48(Unk_main_vtable_005E0EF0 *object, Unk_main_struct_003C4E64 *object2) {
    u32 id;
    f32 val;
    s32 (*temp_r2)(u8, s32, f32);
    sub_main_003C4E88(object2, &id, 1);
    sub_main_003C4E64(object2, &val, 1);
    u8 kind = (u8)id;
    f32 v = val;  // needed for the match
    temp_r2 = object->m_42c;
    if (temp_r2 != 0) {
        temp_r2(kind, object->m_430, v);
    }
    u8 kind_in1 = kind;
    switch (kind_in1) {
    case 9:
        sub_main_00476484(object, v);
        return;
    case 6:
        sub_main_00476004(object, v);
        object->m_33c = 0;
        return;
    case 7:
        sub_main_004765E4(object, v);
        return;
    case 8:
        sub_main_00476804(object, v);
        return;
    }
}
