//! 0x00120F64 sub_main_00120F64
#include "types.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_00120F98.h"

extern "C" s32 sub_main_00120F64(Unk_main_00120F98_List *list) {
    sub_main_003016E0(list->m_4, list->m_0->m_10(list));
    return sub_main_00120F98(list, 30);
}
