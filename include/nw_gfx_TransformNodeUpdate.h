// nw::gfx::TransformNode's world transform update as code.bin 0x002F75F4 reads it (slot 3 of the vtables that derive
// from TransformNode). Layouts come from the game's code; the type and member names are ours.
#ifndef NW_GFX_TRANSFORMNODEUPDATE_H
#define NW_GFX_TRANSFORMNODEUPDATE_H
#include "nw_gfx_WorldMatrixUpdate.h"   // CalculatedTransform, Unk_WorldMatrixContext
#include "nw_ut_Flag_g6t897.h"

const Mtx34 *sub_0017A428();   // the identity matrix

class Unk_TransformNodeView;
class Unk_UpdateSceneContext;

// a float seen as its bit pattern (the game compares these bits as integers)
union Unk_ScaleBits {
    f32 f;
    s32 s;
};
inline s32 Unk_ScaleAsS32(f32 value) {
    Unk_ScaleBits bits;
    bits.f = value;
    return bits.s;
}

// the identity transform handed down to nodes without a parent
struct Unk_IdentityTransform : public nw::gfx::CalculatedTransform {
    Unk_IdentityTransform() {
        sub_001452B4(&m_Matrix, sub_0017A428());
        m_Scale.x = 1.0f;
        m_Scale.y = 1.0f;
        m_Scale.z = 1.0f;
        m_Flags.bits = 0x7e1;
    }
};
inline const nw::gfx::CalculatedTransform *Unk_GetIdentityTransform() {
    static Unk_IdentityTransform sIdentity;
    return &sIdentity;
}

// a listener told that a node has been updated
class Unk_NodeUpdateSlot {
public:
    virtual void Invoke(Unk_TransformNodeView *node, Unk_UpdateSceneContext *sceneContext);
};
struct Unk_NodeUpdateSignal {
    void *m_Vtbl;
    void *m_Allocator;
    struct Range {
        Unk_NodeUpdateSlot **m_Begin;
        Unk_NodeUpdateSlot **m_End;
    } m_Slots;              // +0x08
    void operator()(Unk_TransformNodeView *node, Unk_UpdateSceneContext *sceneContext) {
        Unk_NodeUpdateSlot **it = m_Slots.m_Begin;
        Unk_NodeUpdateSlot **end = m_Slots.m_End;
        for (; it != end; ++it) {
            (*it)->Invoke(node, sceneContext);
        }
    }
};

class Unk_TransformNodeView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual const nw::gfx::CalculatedTransform *GetWorldTransform();   // slot 6
    virtual const nw::gfx::CalculatedTransform *GetLocalTransform();   // slot 7
    virtual void vf8();
    virtual void vf9();
    virtual void UpdateMatrices();                                      // slot 10
    u8 m_Pad04[0x0c - 0x04];
    Unk_TransformNodeView *m_Parent;                  // +0x0c
    u8 m_Pad10[0x38 - 0x10];
    u32 m_Flags;                                      // +0x38
    u8 m_Pad3c[0x4c - 0x3c];
    nw::gfx::CalculatedTransform m_LocalTransform;    // +0x4c
    Mtx34 m_WorldMatrix;                              // +0x8c
    nw::gfx::CalculatedTransform m_WorldTransform;    // +0xbc
    u8 m_Padfc[0x12c - 0xfc];
    bool m_IsDirty;                                   // +0x12c
    u8 m_Pad12d[0x130 - 0x12d];
    Unk_NodeUpdateSignal *m_PostUpdate;               // +0x130
};
#endif
