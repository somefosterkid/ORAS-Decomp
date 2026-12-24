#ifndef INCLUDE_MAIN_UNK_DATA_0057D654_H
#define INCLUDE_MAIN_UNK_DATA_0057D654_H
#include "types.h"
// 16-byte entry of the icon table at 0x0057D654, indexed by id (read by sub_main_0041EC98)
struct Unk_main_IconEntry_0057D654 {
    u16 m_0;          // +0x0 value for index 0
    u16 m_2;          // +0x2 value when the kind is 1
    const u16 *m_4;   // +0x4 values by index
    const u16 *m_8;   // +0x8 second values by index
    u16 m_c;          // +0xc number of values by index
};
extern "C" Unk_main_IconEntry_0057D654 data_0057D654[];
#endif
