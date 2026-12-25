#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00107804_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00107804_H

#include "types.h"
#include "iface/Unk_iface_gfl_grp_g3d_H3dMeshListener.h"

// Unk_DllField_vtable_00107804 (module DllField, as-rev2 vtable): generated from the code of its 3 vtable slots and its constructor/destructor.
// Offsets are the game's; names and types are guesses from access widths, pointer use and vtable calls.

class Unk_main_vtable_005DF560;  // classgrow: pointee of a member
class Unk_DllField_vtable_00107804 : public Unk_iface_gfl_grp_g3d_H3dMeshListener {
public:
#ifdef UNK_DLLFIELD_VTABLE_00107804_CTOR_OUT_OF_LINE
    Unk_DllField_vtable_00107804();
#else
    Unk_DllField_vtable_00107804() : m_8(1) {}  // DllField:0002F4B0
#endif
    virtual ~Unk_DllField_vtable_00107804() {}  // slots 0, 1: DllField:0002F4D4, 0002F4D0
    virtual void OnMesh(Unk_EdgeModel* model, u32 a2, u32 a3, Unk_EdgeContext* ctx);  // slot 2, DllField:0002EE88
    // m_4 is the base class's member
    s32 m_8;  // +0x8, 2 fn
};

// 32-bit build: the object is at least 0x58 bytes (highest member seen).
#endif
