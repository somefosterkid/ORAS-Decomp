#ifndef HOIST_UNK_FIELDE5DAC_H
#define HOIST_UNK_FIELDE5DAC_H

#include "types.h"

class Unk_FieldE5DAC {
    u8 unk_0[0x140];
    u32 m_140;
    u32 m_144;
    u32 m_148;
public:
    void f_DllField_000E5DAC(u32* out);
};

#endif
