#ifndef INCLUDE_MAIN_UNK_PADOWNER_004EFCC0_H
#define INCLUDE_MAIN_UNK_PADOWNER_004EFCC0_H

#include "types.h"

class Unk_DllBattle_vtable_000E5BC8_Poly;
struct Unk_InputPad;

class Unk_PadHead_004EFCC0 {
public:
    virtual void Unk_00();
    u8 m_4[0xC];
    Unk_DllBattle_vtable_000E5BC8_Poly *m_10;
    u8 m_14[0x60];
};
// second base at +0x74
class Unk_PadPort_004EFCC0 {
public:
    virtual s32 OnPad(Unk_InputPad *pad);
};
class Unk_PadOwner_004EFCC0 : public Unk_PadHead_004EFCC0, public Unk_PadPort_004EFCC0 {
public:
    virtual s32 OnPad(Unk_InputPad *pad);
    u8 m_78[0xC];
    s32 m_84;
};

#endif
