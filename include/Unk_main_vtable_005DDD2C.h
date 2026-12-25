// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDD2C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDD2C_H

#include "types.h"
#include "iface/Unk_iface_gfl_grp_g3d_H3dCommandListener.h"


// module code.bin; vtable of 6 slots
// RTTI: (long name, see classgraph.json)
//   base ...::H3dCommandListener at +0x0
class Unk_main_vtable_005DDD2C : public Unk_iface_gfl_grp_g3d_H3dCommandListener {
public:
    Unk_main_vtable_005DDD2C(u8 number, f32 *values) : m_4(number), m_8(values), m_c(0) {}
    virtual ~Unk_main_vtable_005DDD2C() {}  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 m_4;  // +0x4, 1 fn
    u8 unk_5[0x3];
    f32 *m_8;  // +0x8, the four values it writes to
    u32 m_c;  // +0xc, 1 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
