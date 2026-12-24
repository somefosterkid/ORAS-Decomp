#ifndef UNK_SUB_MAIN_001FC8D4_OUT_H
#define UNK_SUB_MAIN_001FC8D4_OUT_H

#include "types.h"

struct Unk_sub_main_001FC8D4_Range {
    u8 *m_0;  // start
    u32 m_4;  // size
    bool Contains(const void *p) const { return m_0 <= p && p < m_0 + m_4; }
};

// the record 0x001FC8D4 fills (0x24 bytes); 0x004F2CC0 reads an address range at +0x18
struct Unk_sub_main_001FC8D4_Out {
    u32 unk_0[6];
    Unk_sub_main_001FC8D4_Range m_18;
    u32 unk_20;
};

extern "C" void sub_main_001FC8D4(u32 src, Unk_sub_main_001FC8D4_Out *out);

#endif
