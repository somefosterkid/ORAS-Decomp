//! 0x004E50F4 sub_main_004E50F4
#include "types.h"
#include "main/Unk_batch_004D3964.h"

extern "C" bool sub_main_004E50F4(const Unk_004E50F4_Obj *arg0, u32 arg1) {
    for (u32 i = 0; i < 0x14; i += 2) {
        if (arg0->m_14[i] == arg1 || arg0->m_14[i + 1] == arg1) {
            return true;
        }
    }
    return false;
}
