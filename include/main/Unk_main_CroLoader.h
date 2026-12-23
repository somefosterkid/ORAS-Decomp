#ifndef INCLUDE_UNK_MAIN_CROLOADER_H
#define INCLUDE_UNK_MAIN_CROLOADER_H
#include "types.h"
// the object of sub_main_0036F624: a fixed-capacity list of loaded modules, their buffers and file images
struct Unk_main_CroLoader {
    u8 unk_0[0x10];
    u32 *m_10;    // +0x10: per entry, the result of sub_main_001FC51C
    void **m_14;  // +0x14: per entry, the buffer from the heap
    void **m_18;  // +0x18: per entry, the file image
    void *m_1c;   // +0x1c: heap
    u32 m_20;     // +0x20: capacity
    u32 m_24;     // +0x24: count
};
// filled by sub_main_001FC678 from a file image
struct Unk_main_CroInfo {
    u32 unk_0[4];
    s32 m_10;  // +0x10: size of the buffer to allocate
    u32 unk_14;
};
// the block at data_006173F0: +0x6c is the panic callback
struct Unk_main_PanicHook {
    u8 unk_0[0x6c];
    void (*m_6c)(const void *);
};
#endif
