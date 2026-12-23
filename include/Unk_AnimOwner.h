// The object that owns a set of animation slots (main/upstream/AnimationSlots.h); m_Type says which scene node it has.
// Read from 0x0037D6E0; all names are ours.
#ifndef INCLUDE_UNK_ANIMOWNER_H
#define INCLUDE_UNK_ANIMOWNER_H
#include "types.h"
#include "nw_gfx_SceneObject.h"
#include "Unk_main_vtable_005DBC74.h"

// the checked downcast of nw_gfx_SceneObject.h in the form this code was built from: the type info object is taken
// first and the null result is a literal
template <typename T, typename S> inline T *NodeCast(S *object) {
    const nw::ut::RuntimeTypeInfo *type = T::GetTypeInfo();
    if (object && object->GetRuntimeTypeInfo()->IsDerivedFrom(type)) {
        return static_cast<T *>(object);
    }
    return 0;
}

struct Unk_main_AnimOwner {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual nw::gfx::SceneObject *GetModelNode();    // slot 9
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual nw::gfx::SceneObject *GetCameraNode();   // slot 21
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual nw::gfx::SceneObject *GetLightNode();    // slot 27
    u8 unk_4[0x18];
    u8 m_Type;   // +0x1c

    Unk_main_vtable_005DBC74 *GetModel() { return NodeCast<Unk_main_vtable_005DBC74>(GetModelNode()); }
};

#endif
