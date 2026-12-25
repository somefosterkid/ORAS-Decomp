#ifndef INCLUDE_UNK_DLLSANGOZUKAN_BASE4_H
#define INCLUDE_UNK_DLLSANGOZUKAN_BASE4_H

#include "types.h"

// Polymorphic base of Unk_DllSangoZukan_vtable_0003119C (and its twin 00031150): its inlined constructor sets
// m_4/m_8 before the derived vptr store (DllSangoZukan:00027DBC, 00027AB8); its own vptr store is dead.
struct Unk_DllSangoZukan_Base4 {
    Unk_DllSangoZukan_Base4() : m_4(0) {}
#ifdef UNK_DLLSANGOZUKAN_BASE4_DTOR_INLINE
    virtual ~Unk_DllSangoZukan_Base4() {}
#else
    virtual ~Unk_DllSangoZukan_Base4();
#endif
    u8 m_4;  // +0x4 in the derived object
    u8 unk_5[0x3];
    u32 m_8;  // +0x8
};


#endif
