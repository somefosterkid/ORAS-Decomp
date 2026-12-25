// edited by hand (g6t2636), do not regenerate; was typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE33C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE33C_H

#include "types.h"

// the depth range of a view (0 to 1 at first)
struct Unk_ViewDepth {
    f32 m_near;
    f32 m_far;
    ~Unk_ViewDepth() {}  // empty: the holder stores its vtable
};


// module code.bin; vtable of 2 slots
// RTTI: gfl::grp::Viewport
class Unk_main_vtable_005DE33C {
public:
    Unk_main_vtable_005DE33C() : m_4(0.0f), m_8(0.0f), m_c(0.0f), m_10(0.0f) {
        m_depth.m_near = 0.0f;
        m_depth.m_far = 1.0f;
    }
    virtual ~Unk_main_vtable_005DE33C() {}  // slots 0,1; inline in the destructors that hold one
    f32 m_4;  // +0x4 .. +0x18: the six floats of the holder
    f32 m_8;
    f32 m_c;
    f32 m_10;
    Unk_ViewDepth m_depth;  // +0x14
};

// 32-bit layout: at least 0x4 bytes (highest member seen); allocation sites disagree or are absent
#endif
