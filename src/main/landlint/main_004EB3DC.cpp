//! 0x004EB3DC sub_main_004EB3DC
#include "types.h"
#include "main/Unk_main_vtable_005E0E38.h"
#include "main/sub_main_004EB40C.h"

extern "C" s32 sub_main_004EB3DC(Unk_main_vtable_005E0E38 *self, u32 index) {
    u32 species = self->m_source->Get(index);
    return sub_main_004EB40C(self->m_8, species, 0);
}
