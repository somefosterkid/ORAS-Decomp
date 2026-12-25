//! 0x004E43CC sub_main_004E43CC
#include "types.h"
#include "main/Unk_004E43CC.h"
extern "C" s32 sub_main_004E43CC(Unk_004E43CC *p, u32 limit, s32 id) {
    s32 i = p->FindIndex(id);
    if (i != 12 && p->m_8[i].GetLevel() <= limit) {
        return 1;
    }
    return 0;
}
