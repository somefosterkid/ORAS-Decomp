#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_00106C84_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_00106C84_H

#include "types.h"
#include "Unk_Deletable.h"

// Owns a polymorphic object at +0xC, released through its virtual destructor.
// Names guessed; only the offsets are the game's.
class Unk_DllField_vtable_00106C84 {
public:
    virtual ~Unk_DllField_vtable_00106C84();
    u8 m_unk04[8];
    Unk_Deletable* m_owned;
};

#endif
