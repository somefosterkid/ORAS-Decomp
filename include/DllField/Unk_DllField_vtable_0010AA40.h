#ifndef DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA40_H
#define DLLFIELD_UNK_DLLFIELD_VTABLE_0010AA40_H

#include "types.h"
#include "DllField/FieldSmall.h"

// Unknown class: owns a buffer at +4 (released with sub_003AA244) and an object at +0x430.
class Unk_DllField_vtable_0010AA40 {
public:
    virtual ~Unk_DllField_vtable_0010AA40();

    void* m_04;
    u8 m_08[0x428];
    FieldSmallDeletable* m_430;
    u8 unk_434[0x68];  // RTTI: the next base of the derived classes starts at +0x49c
    u8 unk_49C[0x141];  // typeinfer: highest offset the code touches
};

#endif
