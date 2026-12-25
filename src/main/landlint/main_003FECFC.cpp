//! 0x003FECFC sub_main_003FECFC
#include "types.h"
#include "main/g6t4887_objs.h"
#include "main/sub_main_004C7224.h"

extern "C" s32 sub_main_003FECFC(Unk_main_Script_003FECFC *self) {
    bool ok = true;
    SeqStepList *list = self->m_24;
    for (s32 i = 0; list->m_count > i; i++) {
        SeqStep *step = &list->m_steps[i];
        if (sub_main_004C7224(list->m_ctx, step) == 0) {
            ok = false;
        }
    }
    if (ok) {
        self->m_30 = 1;
    }
    return self->m_30;
}
