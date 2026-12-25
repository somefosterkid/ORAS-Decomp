#include "main/Unk_sub_main_004C5BAC_Arg0.h"
//! 0x004C5BAC sub_main_004C5BAC
extern "C" bool sub_main_004C5BAC(const Unk_sub_main_004C5BAC_Arg0 *list) {
    bool ret = true;
    for (u32 i = 0; i < list->m_c; i++) {
        ret &= list->m_4[i].m_0 == 0;
    }
    return ret;
}
