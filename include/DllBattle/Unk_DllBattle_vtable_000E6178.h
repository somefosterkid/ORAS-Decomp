#ifndef DLLBATTLE_UNK_VTABLE_000E6178_H
#define DLLBATTLE_UNK_VTABLE_000E6178_H

#include "types.h"

// Unknown owned-object type; destruction dispatches through slot 1.
struct Unk_DllBattle_Owned6178 {
    virtual ~Unk_DllBattle_Owned6178();
};

// Unknown class (vtable 000E6178); only the destructor is known.
class Unk_DllBattle_vtable_000E6178 {
public:
    virtual ~Unk_DllBattle_vtable_000E6178();
    u8 m_unk04[0x30];
    Unk_DllBattle_Owned6178 *m_owned34;
    Unk_DllBattle_Owned6178 *m_owned38;
    Unk_DllBattle_Owned6178 *m_owned3C;
};

#endif
