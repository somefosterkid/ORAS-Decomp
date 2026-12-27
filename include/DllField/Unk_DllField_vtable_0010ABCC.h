// typeinfer: was generated; edited by hand since, no longer regenerated (g6t774: slots 0,1 are the virtual destructor)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010ABCC_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010ABCC_H

#include "types.h"
#include "DllField/Unk_DllField_GameManager_000B06B4.h"

class Unk_DllField_000B80AC_List;
class Unk_FieldUnitSet_00441A7C;


// module DllField; vtable of 2 slots
// RTTI: ...::PssSubProcMatchingLib
class Unk_DllField_vtable_0010ABCC {
public:
    // slots 0,1: an interface with an empty destructor; the derived classes' _ZThn56_ D1/D0 thunks
    // (DllField:0x000E9AC8 ...) inline it
    // A source that only constructs a derived class defines UNK_DLLFIELD_ABCC_DTOR_EXTERN: the destructor is
    // then the key function there, and the game's vtable (0010ABCC) is used instead of a second copy.
#ifdef UNK_DLLFIELD_ABCC_DTOR_EXTERN
    virtual ~Unk_DllField_vtable_0010ABCC();
#else
    virtual ~Unk_DllField_vtable_0010ABCC() {}
#endif
    Unk_DllField_vtable_0010ABCC() : m_3c(0), m_40(0), m_44(0), m_48(0) {
        Unk_DllField_GameManager_000B06B4 *manager = sub_DllField_000002A8();
        m_4c = manager->m_3c;
    }
    Unk_DllField_000B80AC_List *m_3c;  // +0x04 here, +0x3c of the sub-process: the list DllField:0x000B80AC walks
    void *m_40;  // the next three: objects the derived classes call through
    void *m_44;
    union {
        void *m_48;
        struct Unk_DllField_vtable_0010AE18_Poly *m_48win;  // as PssSubProc 0010AE18 calls it
    };
    void *m_4c;  // the matching library of the game object
    // inline: asks the list for the current key, finds the unit and returns the pick index or -1
    s32 FindPick(Unk_FieldUnitSet_00441A7C *unit, s8 *sel);
    // inline: DllField:0x0006F780 on the unit set
    s32 CheckUnits(Unk_FieldUnitSet_00441A7C *unit);
};

// 32-bit layout: 0x18 bytes (the constructors of the derived classes set it up to +0x4f)
#endif
