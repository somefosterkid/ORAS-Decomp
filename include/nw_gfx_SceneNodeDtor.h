// The destructor chain of the nw::gfx scene nodes, as the game inlines it into every derived destructor
// (code.bin 0x002FBF44 and its sisters). Class names are the game's RTTI names; member names are ours.
#ifndef NW_GFX_SCENENODEDTOR_H
#define NW_GFX_SCENENODEDTOR_H
#include <algorithm>
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ParticleSetLink.h"

namespace nw { namespace anim {
// held by value in the particle nodes: only its vtable is put back on destruction
class AnimFrame {
public:
    virtual ~AnimFrame() {}
    f32 m_PreviousFrame;
    f32 m_Frame;
};
class AnimFrameController {
public:
    virtual ~AnimFrameController();
    AnimFrame m_Frame;      // +0x04
    f32 m_StepFrame;        // +0x10
    f32 m_StartFrame;       // +0x14
    f32 m_EndFrame;         // +0x18
    void *m_Policy;         // +0x1c
    void *m_PolicyArg;      // +0x20
};
__forceinline AnimFrameController::~AnimFrameController() {}
} }

// inline in every derived class; the file that owns a body out of line defines its macro empty before the include
#ifndef NW_GFX_SCENENODE_DTOR
#define NW_GFX_SCENENODE_DTOR __forceinline
#endif
#ifndef NW_GFX_TRANSFORMNODE_DTOR
#define NW_GFX_TRANSFORMNODE_DTOR __forceinline
#endif

namespace nw { namespace gfx {

template <typename T> __forceinline void DestroyResource(T *element) {
    os::IAllocator *allocator = element->m_Allocator;
    if (allocator != 0) {
        element->Destroy();
        allocator->Free(element);
    }
}
struct ResourceDestroyer {
    template <typename T> __forceinline void operator()(T *element) const { DestroyResource(element); }
};
// a walk with a functor that is handed back, like std::for_each: the game keeps a register for it (g6t3859)
template <typename I, typename F> __forceinline F ForEachNode(I it, I end, F f) {
    for (; it != end; ++it) {
        f(*it);
    }
    return f;
}
template <typename T> __forceinline void DestroyNodeBuffer(ArrayBuffer<T *> *&slot) {
    ArrayBuffer<T *> *buffer = slot;
    if (buffer != 0) {
        ForEachNode(buffer->m_Array.m_Elements, buffer->m_Array.m_End, ResourceDestroyer());
        nw::ut::AllocMoveArray<T *> &a = buffer->m_Array;
        T **&last = a.m_End;
        T **elements = a.m_Elements;
        last = elements;
        if (a.m_Allocator != 0 && elements != 0) {
            a.m_Allocator->Free(elements);
        }
        buffer->m_Allocator->Free(buffer);
        slot = 0;
    }
}

// drop every copy of child from the parent's list, keeping the order; true when the list became shorter
__forceinline bool DetachChild(SceneNode *parent, SceneNode *child) {
    SceneNode **const &kept = std::remove(parent->m_Children.m_Array.m_Elements, parent->m_Children.m_Array.m_End, child);
    SceneNode **end = parent->m_Children.m_Array.m_End;
    parent->m_Children.m_Array.m_End = kept;
    return end != kept;
}
NW_GFX_SCENENODE_DTOR SceneNode::~SceneNode() {
    if (m_Parent != 0) {
        SceneNode *self = this;
        const int &shorter = DetachChild(m_Parent, self);   // the reference keeps the 0 / 1 of the game
        if (shorter) {
            self->m_Parent = 0;
        }
    }
    SceneNode *node = this;
    DestroyNodeBuffer(node->m_Buffer34);
}

// the destructor layout of nw::gfx::TransformNode (nw_gfx_SceneContext.h declares its matrices; the two layouts are not merged yet)
class TransformNodeDtorView : public SceneNode {
public:
    virtual ~TransformNodeDtorView();
    u8 m_Pad4C[0x130 - 0x4C];
    ArrayBuffer<SceneNodeResource *> *m_Buffer130;   // +0x130
};
NW_GFX_TRANSFORMNODE_DTOR TransformNodeDtorView::~TransformNodeDtorView() {
    DestroyNodeBuffer(m_Buffer130);
}

class ParticleEmitter : public TransformNodeDtorView {
public:
    virtual ~ParticleEmitter();
    u8 m_Pad134[0x15c - 0x134];
    nw::anim::AnimFrameController m_FrameController;  // +0x15c
    void *m_Work180;                                  // +0x180
    void *m_Work184;                                  // +0x184
};

} }

extern "C" void sub_main_00315E68(nw::os::IAllocator *allocator, void *handle);
extern "C" void sub_main_0030C338(nw::os::IAllocator *allocator, void *memory);

namespace nw { namespace gfx {

// storage that goes back to its allocator when the holder dies
struct NodeMemory {
    __forceinline ~NodeMemory() {
        if (m_Memory != 0) {
            m_Allocator->Free(m_Memory);
        }
    }
    void *m_Memory;
    os::IAllocator *m_Allocator;
};
// the same, released through code.bin 0x0030C150
struct NodeHandleMemory {
    __forceinline ~NodeHandleMemory() {
        if (m_Memory != 0) {
            sub_main_0030C338(m_Allocator, m_Memory);
        }
    }
    void *m_Memory;
    os::IAllocator *m_Allocator;
};

// class not named yet: its vtable is at 0x005DBC04
class SceneNode005DBC04 : public TransformNodeDtorView {
public:
    virtual ~SceneNode005DBC04();
    u8 m_Pad134[0x148 - 0x134];
    NodeHandleMemory m_Work148;      // +0x148
    NodeMemory m_Work150;            // +0x150
    u8 m_Pad158[0x164 - 0x158];
    GfxObject *m_Object164;          // +0x164
    void *m_Work168;                 // +0x168
};

// class not named yet: its vtable is at 0x005DBCA8
class SceneNode005DBCA8 : public TransformNodeDtorView {
public:
    virtual ~SceneNode005DBCA8();
    u8 m_Pad134[0x258 - 0x134];
    MovePtr<GfxObject> m_Owned258;   // +0x258
    MovePtr<GfxObject> m_Owned260;   // +0x260
    GfxObject *m_Object268;          // +0x268
    void *m_Handle26C;               // +0x26c
    u8 m_Pad270[0x298 - 0x270];
    bool m_IsResourceOwner;          // +0x298
};

// nw::gfx::ParticleSet (vtable 0x005DB498): work memory in two arrays (names are ours)
struct ParticleSetWorkA {
    ~ParticleSetWorkA() {}
    bool m_IsAllocated;   // +0x00
    void *m_Memory;       // +0x04
    u8 m_Pad08[0x18 - 0x08];
};

} }

namespace nw { namespace ut {
// these two arrays destroy their elements one by one before the storage goes back
template <> __forceinline AllocMoveArray<nw::gfx::ParticleSetWorkA>::~AllocMoveArray() {
    Clear();
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
template <> __forceinline AllocMoveArray<nw::gfx::ParticleSetReference>::~AllocMoveArray() {
    Clear();
    if (m_Allocator != 0 && m_Elements != 0) {
        m_Allocator->Free(m_Elements);
    }
}
} }

namespace nw { namespace gfx {

// the same object nw_gfx_ParticleSetLink.h reads as ParticleSet (name lookup); the two layouts are not merged yet
class ParticleSetDtorView : public SceneNode {
public:
    virtual ~ParticleSetDtorView();
    GfxObject *m_Object4C;                               // +0x4c
    u8 m_Pad50[0x54 - 0x50];
    nw::ut::AllocMoveArray<ParticleSetWorkA> m_WorkA;    // +0x54
    nw::ut::AllocMoveArray<ParticleSetReference> m_WorkB;    // +0x64
};

} }
#endif
