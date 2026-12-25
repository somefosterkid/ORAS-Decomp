//! 0x0036EDD0 sub_main_0036EDD0
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"

static inline void FinishStream(Unk_main_ArcStream_001287EC *file) {
    if (file->vf15() != 0) {
        file->m_4->Finish();
    }
}

extern "C" void sub_main_0036EDD0(Unk_main_0039DAACArc *arc) {
    FinishStream(&arc->m_8);
}
