#ifndef UNK_DLLFIELD_THIS_0006E67C_H
#define UNK_DLLFIELD_THIS_0006E67C_H

#include "types.h"

// Opaque object behind the +0xC0 pointer (the receiver of the per-id flag setter). Names are guesses.
struct Unk_DllField_Flags;

// A field-event controller that switches a set of five flags (ids 0x19..0x1E) per mode. Names are guesses.
struct Unk_DllField_this_0006E67C {
    u8 unk_00[0xc0];
    Unk_DllField_Flags *m_c0;
};

#endif
