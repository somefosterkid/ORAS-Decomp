//! 0x0047C0C4 sub_main_0047C0C4
#include "types.h"
#include "main/Unk_main_struct_0047C06C.h"
extern "C" s32 sub_main_0047C0C4(Unk_main_struct_0047C06C *arg0) {
    s8 v = arg0->m_a;
    if (v == 0 || v == 1 || v == 2 || v == 5 || v == 6 || v == 7) {
        return 1;
    }
    return 0;
}
