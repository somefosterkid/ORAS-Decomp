#ifndef INCLUDE_UNK_DLLSANGOINTRO_VTABLE_00008320_H
#define INCLUDE_UNK_DLLSANGOINTRO_VTABLE_00008320_H

#include "types.h"

// helper type of members only known by the vtable slots called through them
struct Unk_DllSangoIntro_vtable_00008320_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllSangoIntro; vtable of 2 slots (D1, D0)
// RTTI: ...::IntroMsg
class Unk_DllSangoIntro_vtable_00008320 {
public:
    virtual ~Unk_DllSangoIntro_vtable_00008320();
    u8 unk_4[0x8];
    Unk_DllSangoIntro_vtable_00008320_Poly *m_c;  // +0xc
    void * m_10;  // +0x10, owned
    Unk_DllSangoIntro_vtable_00008320_Poly *m_14[2];  // +0x14
};

#endif
