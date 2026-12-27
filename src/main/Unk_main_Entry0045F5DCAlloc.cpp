//@flags: fpreg
//! 0x0045F5DC sub_main_0045F5DC
#include "types.h"
#include "main/Unk_main_Entry0045F5DC.h"

extern "C" Unk_main_Entry0045F5DC *sub_main_0045F5DC(Unk_main_Entry0045F5DC *entries, s32 count) {
    for (s32 i = 0; i < count; i++) {
        if (!(entries[i].m_code & 0xFF00)) return &entries[i];
    }
    for (s32 i = 0; i < count - 1; i++) {
        entries[i] = entries[i + 1];
    }
    return &entries[count - 1];
}
