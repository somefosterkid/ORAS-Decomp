//@flags: O2
//! 0x0047DD98 sub_main_0047DD98
#include "types.h"
#include "main/Unk_main_struct_0047C06C.h"
#include "Unk_GroupLists_004416FC.h"

//softfp-evidence: 0047DD98 reads its floats from [sp]; only reached through vtable slots (005E0E64)
extern "C" __softfp void sub_main_0047DD98(Unk_main_struct_0047C06C *self, Unk_main_struct_0047C06C_4 *object, s16 value, Unk_main_vtable_005DF560 *object2, f32 value2, f32 value3, f32 value4, f32 value5) {
    if (!((u8) self->m_a != 0)) {
        u8 *g_b = &self->m_b;  // needed for the match
        (*g_b) = 0;
        self->m_4 = object;
        self->m_8 = value;
        self->m_C = object2;
        self->m_10.x = value2;
        self->m_10.y = value4;
    }
    else {
        sub_00126174(0, 0, 0);
    }
    s8 st = 2;
    self->m_18 = value5;
    self->m_a = st;
    self->m_1c = value3;
}
