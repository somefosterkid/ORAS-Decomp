//@flags: O2
//! 0x003254D8 sub_main_003254D8
#include "types.h"
#include "Unk_DListOwner.h"
#include "Unk_main_vtable_005DBED8.h"
#include "nw_ut_MoveArray_g6t697.h"

#include "main/data_006173B4.h"

static inline void FreeMemory_003254D8(void *memory) {
    data_006173B4->Free(memory);
}

extern "C" void sub_main_003254D8(Unk_main_vtable_005DBED8 *self, nw::lyt::AnimTransform *anim) {
    Unk_DList *list = &self->m_animTransList;  // needed for the match
    f_main_0017A828(list, &anim->m_link);
    if (anim != 0) {
        anim->Slot00();
        FreeMemory_003254D8(anim);
    }
}
