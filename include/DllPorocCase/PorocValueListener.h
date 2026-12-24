// DllPorocCase:0000E2AC is a this-adjusting thunk (-0x74) with the setter inlined; names are guesses.
#ifndef INCLUDE_DLLPOROCCASE_POROCVALUELISTENER_H
#define INCLUDE_DLLPOROCCASE_POROCVALUELISTENER_H
#include "types.h"

// the first 0x74 bytes of the owner (its primary base)
struct PorocValueOwnerBase {
    virtual void vf0();
    u8 unk_4[0x70];
};

// callback base at +0x74
struct PorocValueListener {
    virtual bool OnValue(s32 value);
};

struct PorocValueOwner : PorocValueOwnerBase, PorocValueListener {
    u8 unk_78[0xc0];
    s32 m_138;
    virtual bool OnValue(s32 value);
};

#endif
