//! 0x004EC5E0 sub_main_004EC5E0
#include "types.h"
#include "Unk_GroupLists_004416FC.h"
#include "main/Unk_main_vtable_005E0E38.h"

static inline u32 Size(Unk_main_vtable_005E0E38 *const &self) {
    if (self->m_source == 0) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return self->m_count;
}
static inline u32 At(Unk_main_vtable_005E0E38 *self, u32 i) {
    if (i >= Size(self) || self->m_source == 0) {
        sub_00126174(0, 0, 0);
        return 0;
    }
    return self->m_list[i];
}
extern "C" u32 sub_main_004EC5E0(Unk_main_vtable_005E0E38 *self, u32 index) {
    return At(self, index);
}
