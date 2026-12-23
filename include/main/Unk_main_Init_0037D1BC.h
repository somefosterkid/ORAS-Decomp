#ifndef INCLUDE_UNK_MAIN_INIT_0037D1BC_H
#define INCLUDE_UNK_MAIN_INIT_0037D1BC_H
#include "types.h"
#include "HeapNew.h"
// description handed to sub_main_0031DAB8 (size) and sub_main_0031D5FC (setup)
struct Unk_main_Desc_0037D1BC {
    u16 m_0;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    Unk_main_Desc_0037D1BC() : m_0(4), m_2(4), m_4(4), m_6(0), m_8(0), m_9(0), m_a(0), m_b(0) {}
};
struct Unk_main_Env_0037D1BC {
    u32 m_0;
    Unk_main_Heap *m_4;
};
struct Unk_main_Params_0037D1BC {
    s32 m_0;
    s32 m_4;
    s32 m_8;
};
struct Unk_main_Cookie_0037D1BC {
    u32 m_size;
    u32 m_count;
};
struct Unk_main_Elem3F4_0037D1BC {
    u8 m_0[0x3f4];
};
struct Unk_main_Elem10_0037D1BC {
    u8 m_0[0x10];
};
struct Unk_main_Elem420_0037D1BC {
    u8 m_0[0x420];
};
struct Unk_main_Span_0037D1BC {
    Unk_main_Elem3F4_0037D1BC *m_0;
    u32 m_4;
};
struct Unk_main_Bits_0037D1BC;
struct Unk_main_Obj_0037D1BC {
    u32 m_0;
    void *m_4;
    u8 m_8[0x68];
    Unk_main_Span_0037D1BC *m_70;
    Unk_main_Span_0037D1BC m_74;
    Unk_main_Elem3F4_0037D1BC *m_7c;
    u32 m_80;
    Unk_main_Bits_0037D1BC *m_84;
    Unk_main_Elem10_0037D1BC **m_88;
    Unk_main_Elem420_0037D1BC ***m_8c;
    u32 **m_90;
};
#endif
