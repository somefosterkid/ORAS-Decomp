//! 0x0046B2AC sub_main_0046B2AC
#include "types.h"
#include "Unk_main_vtable_005E0E70.h"
#include "Unk_GroupLists_004416FC.h"

static inline u32 Size(Unk_main_vtable_005E0E70 *a) {
    if (a->m_source == 0) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return a->m_count;
}
static inline s32 At(Unk_main_vtable_005E0E70 *a, u32 i) {
    if (i >= Size(a) || a->m_source == 0) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return a->m_list[i];
}
extern "C" void sub_main_0046B2AC(Unk_main_vtable_005E0E70 *object, u32 value) {
    object->vf12(At(object, value));
}
