#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000E42FC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000E42FC_H

#include "types.h"

struct Unk_DllHologramMail_Anim;

// the object passed as argument 1 of sub_DllField_000E42FC: m_00 is handed to sub_DllField_00000D98,
// m_08 is the anim object, m_10 is the float block passed to sub_DllField_00000D98 by address
struct Unk_DllField_000E42FC_Arg1 {
    void *m_00;
    u8 unk_04[4];
    Unk_DllHologramMail_Anim *m_08;
    u8 unk_0c[4];
    f32 m_10;
};

#endif
