// The destructor chain of the nw::gfx scene nodes, as the game inlines it into every derived destructor
// (code.bin 0x002FBF44 and its sisters). Class names are the game's RTTI names; member names are ours.
#ifndef NW_GFX_SCENENODEDTOR_H
#define NW_GFX_SCENENODEDTOR_H
#include <algorithm>
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ParticleSetLink.h"
#include "nw_gfx_AnimObject.h"
#include "nw_gfx_ResFogData.h"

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

// The bodies are inline in every derived class. The file that owns one out of line defines NW_GFX_OWN_SCENENODE_DTOR
// (or ..._TRANSFORMNODE_DTOR, ..._LIGHT_DTOR) before the include and writes the body itself.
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
#ifndef NW_GFX_OWN_SCENENODE_DTOR
__forceinline SceneNode::~SceneNode() {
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
#endif

// the destructor layout of nw::gfx::TransformNode (nw_gfx_SceneContext.h declares its matrices; the two layouts are not merged yet)
class TransformNodeDtorView : public SceneNode {
public:
    virtual ~TransformNodeDtorView();
    u8 m_Pad4C[0x130 - 0x4C];
    ArrayBuffer<SceneNodeResource *> *m_Buffer130;   // +0x130
};
#ifndef NW_GFX_OWN_TRANSFORMNODE_DTOR
__forceinline TransformNodeDtorView::~TransformNodeDtorView() {
    DestroyNodeBuffer(m_Buffer130);
}
#endif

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
struct NodeMemoryFree {
    void operator()(void *memory) const { m_Allocator->Free(memory); }
    os::IAllocator *m_Allocator;
};
struct NodeMemory {
    NodeMemory(void *memory, os::IAllocator *allocator) : m_Memory(memory) { m_Free.m_Allocator = allocator; }
    __forceinline ~NodeMemory() {
        if (m_Memory != 0) {
            m_Free(m_Memory);
        }
    }
    // hold memory instead; the old block goes with the temporary (code.bin 0x0030C240)
    void Reset(void *memory, os::IAllocator *allocator) {
        NodeMemory other(memory, allocator);
        Swap(other);
    }
    void Swap(NodeMemory &other) {
        if (this != &other) {
            void *memory = other.m_Memory;
            NodeMemoryFree release = other.m_Free;
            other.m_Memory = m_Memory;
            other.m_Free = m_Free;
            m_Memory = memory;
            m_Free = release;
        }
    }
    void *m_Memory;
    NodeMemoryFree m_Free;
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

// nw::gfx::Fog under its vtable's address (0x005DBC04; the RTTI name is taken by the typeinfer class of that vtable)
class SceneNode005DBC04 : public TransformNodeDtorView {
public:
    virtual ~SceneNode005DBC04();
    ResFogData *ResFog() const { return static_cast<ResFogData *>(m_Res); }
    u8 m_Pad134[0x148 - 0x134];
    NodeHandleMemory m_Work148;      // +0x148
    NodeMemory m_Work150;            // +0x150: 0x10 bytes, cleared (code.bin 0x0030C240)
    f32 m_Near;                      // +0x158: the depths the fog table runs over (code.bin 0x0030C59C)
    f32 m_Far;                       // +0x15c
    f32 m_WScale;                    // +0x160: 0 = the depth comes from the projection matrix
    union {                          // the destructor treats both as plain owned storage
        AnimGroup *m_AnimGroup;      // +0x164 (code.bin 0x0030C400)
        GfxObject *m_Object164;      // the group as its base (RTTI: nw::gfx::GfxObject)
    };
    union {
        ResFogData *m_OriginalValue; // +0x168: copy of the resource (code.bin 0x0030C834)
        void *m_Work168;
    };
};

// the depths 0x005DBCA8's object at +0x260 answers with (code.bin 0x0030CC54)
struct ProjectionDepth005DBCA8 {
    u8 m_Pad00[0x4];
    f32 m_Near;
    f32 m_Far;
};
class ProjectionUpdater005DBCA8 : public GfxObject {
public:
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual const ProjectionDepth005DBCA8 *GetDepth();   // +0x14
};

// class not named yet: its vtable is at 0x005DBCA8
class SceneNode005DBCA8 : public TransformNodeDtorView {
public:
    virtual ~SceneNode005DBCA8();
    u8 m_Pad134[0x1e8 - 0x134];
    Mtx44 m_Projection;              // +0x1e8 (code.bin 0x0030CC54)
    u8 m_Pad228[0x258 - 0x228];
    MovePtr<GfxObject> m_Owned258;   // +0x258
    MovePtr<GfxObject> m_Owned260;   // +0x260
    GfxObject *m_Object268;          // +0x268
    void *m_Handle26C;               // +0x26c
    u8 m_Pad270[0x294 - 0x270];
    f32 m_WScale;                    // +0x294 (code.bin 0x0030CC54)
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
