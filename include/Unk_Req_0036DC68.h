// g6t3077: the two stack requests of 0x00346E28 (Unk_main_vtable_005DD044), handed to sub_0036DC68 / sub_0036DFA4
#ifndef INCLUDE_UNK_REQ_0036DC68_H
#define INCLUDE_UNK_REQ_0036DC68_H

#include "types.h"

class Unk_main_Heap;
struct Unk_Req_0036DC68 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    void *m_14;
    Unk_main_Heap *m_18;
    u32 m_1c;
    void **m_20;
    u32 *m_24;
    Unk_Req_0036DC68() : m_0(0x10), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0), m_24(0) {}
};

struct Unk_Req_0036DFA4 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    s32 m_10;
    void *m_14;
    void *m_18;
    u32 m_1c;
    u32 *m_20;
    Unk_Req_0036DFA4() : m_0(0x10), m_10(0), m_14(0), m_18(0), m_1c(0), m_20(0) {}
};

#endif
