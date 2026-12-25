#ifndef INCLUDE_MAIN_UNK_MAIN_001F109C_H
#define INCLUDE_MAIN_UNK_MAIN_001F109C_H
#include "types.h"
// data_005F66A0: a block handed out from the front (roles guessed from the initialiser).
struct Unk_main_001F109C_State {
    u8 *m_heap;
    u32 m_heapSize;
    u32 m_heapUsed;
    u32 m_blockCount;
};
extern "C" Unk_main_001F109C_State data_005F66A0;
#endif
