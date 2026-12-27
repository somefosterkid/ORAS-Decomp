// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010AE18_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010AE18_H

#include "types.h"
#include "Unk_PssTimedAction.h"
#include "DllField/Unk_DllField_vtable_0010AA50.h"
#include "DllField/Unk_DllField_vtable_0010ABCC.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010AE18_Poly {
    virtual Unk_PssVec vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u32 a1, u32 a2);
    virtual u32 vf4();
};

class Unk_FieldUnitSet_00441A7C;
class Unk_FieldUnit_0016BD7C;
class Unk_DllField_vtable_0010AE18;
extern "C" void sub_DllField_000BD5B8(Unk_DllField_vtable_0010AE18 *self);
extern "C" u8 sub_DllField_000BD6E0(Unk_DllField_vtable_0010AE18 *self);

// module DllField; vtable of 5 slots
// RTTI: (long name, see classgraph.json)
//   base ...::PssSubProcBase at +0x0 (Unk_DllField_vtable_0010AA50)
//   base ...::PssSubProcMatchingLib at +0x38 (Unk_DllField_vtable_0010ABCC)
struct Unk_main_Heap;
extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);  // import stub of the allocating new

class Unk_DllField_vtable_0010AE18 : public Unk_DllField_vtable_0010AA50, public Unk_DllField_vtable_0010ABCC {
public:
    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllField_000001F8(size, heap); }
    Unk_DllField_vtable_0010AE18() : m_50(0) {
        m_54 = 0;
        m_58 = 0;
        m_5c = 0;
        m_64 = 0;
        m_60 = 0;
        m_68 = 0;
    }
    virtual ~Unk_DllField_vtable_0010AE18();  // slots 0,1
    virtual void vf3();  // slot 3 (overrides the base)
    u8 m_50;  // +0x50, 1 fn
    u8 unk_51[0x3];
    u32 m_54;
    u32 m_58;  // +0x58, classgrow: game access sites
    u32 m_5c;  // +0x5c, classgrow: game access sites
    Unk_FieldUnitSet_00441A7C *m_60;  // +0x60, the set the unit comes from
    Unk_FieldUnit_0016BD7C *m_64;  // +0x64
    u32 m_68;
    u8 unk_6c[0x4];  // the allocation site asks for 0x70 bytes
};

// 32-bit layout: at least 0x68 bytes (highest member seen); allocation sites disagree or are absent
#endif
