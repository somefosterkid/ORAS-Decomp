//! 0x004E42BC sub_main_004E42BC
#include "types.h"
#include "main/Unk_main_struct_003FDD44.h"
#include "main/Unk_main_struct_003FDD44_4.h"
extern "C" s32 sub_main_004E42BC(Unk_main_struct_003FDD44 *arg0, s32 key) {
    for (s32 i = 0; i < arg0->m_0; i++) if (arg0->m_4[i].m_8 == key) return i; return 0xFFFF; 
}
