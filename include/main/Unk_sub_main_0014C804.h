#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0014C804_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0014C804_H
#include "types.h"
struct Unk_sub_main_0014C804_Arg0 {
    u8 pad_0[0xC];
    bool m_c;
};
// the fatal-error callback held by data_006173F0
struct Unk_Fatal_0014C804 {
    u8 pad_0[0x6C];
    void (*m_6C)(const void *info);
};
extern "C" Unk_Fatal_0014C804 data_006173F0;
extern "C" const u8 data_005A55FC[];
#endif
