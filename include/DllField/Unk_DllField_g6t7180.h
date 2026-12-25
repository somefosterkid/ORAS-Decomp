#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T7180_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_G6T7180_H

#include "types.h"

// g6t7180: argument of DllField 0x0005E388 and 0x0005EAF0 (two words, at +4 and +8; read as halfwords)
struct Unk_DllField_E388_Arg {
    u8 unk_0[4];
    u32 m_4;  // table index, compared with 6 (read as a halfword)
    u32 m_8;  // second index, compared with 2 (read as a halfword)
};

#endif
