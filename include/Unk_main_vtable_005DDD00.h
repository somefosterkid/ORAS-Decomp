// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDD00_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDD00_H

#include "types.h"
#include "main/Unk_main_0037FF18_Base.h"
#include "main/Unk_main_0037FF18_H3dMeshListener.h"


// module code.bin; vtable of 4 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
//   base ...::H3dMeshListener at +0x8
// secondary vptr at +0x8 (vtable code.bin:005DDB28, 3 slots)
struct Unk_EdgeModel;
namespace gfl { namespace grp { namespace g3d { class SceneNode; } } }

class Unk_main_vtable_005DDD00 : public Unk_main_0037FF18_Base, public Unk_main_0037FF18_H3dMeshListener {
public:
    Unk_main_vtable_005DDD00() : m_44(0) {}
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: lower bound from code)
    gfl::grp::g3d::SceneNode *m_10[6];  // +0x10, one nw::gfx edge model per edge kind (0x00384CC0)
    Unk_EdgeModel* m_28[6];  // +0x28, one model per edge kind
    u32 m_40;  // +0x40, 2 fn
    u32 m_44;  // +0x44, cleared by the constructor
};

// 32-bit layout: at least 0x44 bytes (highest member seen); allocation sites disagree or are absent
#endif
