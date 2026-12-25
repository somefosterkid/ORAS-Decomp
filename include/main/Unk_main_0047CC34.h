#ifndef INCLUDE_MAIN_UNK_MAIN_0047CC34_H
#define INCLUDE_MAIN_UNK_MAIN_0047CC34_H

#include "types.h"
#include "main/Unk_main_vtable_005E0FD0.h"

u32 sub_004C7224(u32 handle, void *out);

// A small file-read request: the source's handle and the buffer the read fills. Names are guesses.
struct Unk_main_0047CC34 {
    u32 m_0;
    Unk_main_vtable_005E0FD0_Source *m_source; // +4
    void *m_buffer;                            // +8
    u32 m_size;                                // +0xc

};

#endif
