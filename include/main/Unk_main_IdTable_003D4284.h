// code.bin data_005865F0: 0x2a entries of a key and four ids (read by 0x003D4284). Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_IDTABLE_003D4284_H
#define INCLUDE_MAIN_UNK_MAIN_IDTABLE_003D4284_H
#include "types.h"
struct Unk_main_IdEntry_003D4284 {
    u16 m_key;
    u16 m_ids[4];
    u32 Count() const { return 4; }
};
extern const Unk_main_IdEntry_003D4284 data_005865F0[];
struct EventWorkBlock;
extern "C" void sub_main_00406E94(EventWorkBlock *self, u32 id);
#endif
