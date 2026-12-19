#ifndef G6_UNK_MAIN_FLOW_001C3E24_A1_H
#define G6_UNK_MAIN_FLOW_001C3E24_A1_H

#include "types.h"

class CtrFile;

// g6t272 typeclus.py: the argument class of 27 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 1D1170/0 1D11CC/0 1C3E24/1 1CFC08/0 50E614/5 1CF6A4/0 1CF6D8/0 1CFA50/0 ...
struct Unk_main_flow_001C3E24_A1 {
    void *m_0;  // fieldinfer: was u32, 2 fn (asm)
    Unk_main_flow_001C3E24_A1 *m_4;  // fieldinfer: was s32, 13 fn (asm)
    s32 m_8;
    CtrFile *m_c;  // fieldinfer: was s32, 7 fn (asm)
    void *m_10;  // fieldinfer: was u32, 3 fn (asm)
    s32 m_14;
};

#endif
