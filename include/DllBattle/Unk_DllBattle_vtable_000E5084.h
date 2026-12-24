// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5084_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5084_H

#include "types.h"
#include "iface/Unk_iface_N3app7capture6ISceneINS0_4MainEEE.h"


// The scene's data, in an abstract base: its constructor zeroes both words before the derived vptr is stored
// (DllBattle:00003188). Its name is a guess.
class Unk_DllBattle_SceneData : public Unk_iface_N3app7capture6ISceneINS0_4MainEEE {
public:
    Unk_DllBattle_SceneData() : m_4(0), m_8(0) {}
    void *m_4;  // +0x4, 1 fn (the owner)
    u32 m_8;  // +0x8, 2 fn
};

// module DllBattle; vtable of 6 slots
// RTTI: app::capture::InitScene
//   base (long name, see classgraph.json) at +0x0
class Unk_DllBattle_vtable_000E5084 : public Unk_DllBattle_SceneData {
public:
    Unk_DllBattle_vtable_000E5084() {}  // inlined where it is used (DllBattle:00003188)
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
};

// 32-bit layout: 0xc bytes (the allocation in DllBattle:00003188; g6t483)
#endif
