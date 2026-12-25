//! 0x0036EB18 sub_main_0036EB18
#include "types.h"
#include "main/Unk_main_struct_003A17E0.h"

extern "C" void sub_main_0036EB18(Unk_main_ArcStream_001287EC *file) {
    if (file->vf15() != 0) {
        file->m_4->Finish();
    }
}
