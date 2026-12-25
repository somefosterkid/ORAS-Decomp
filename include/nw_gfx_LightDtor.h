// The destructors of the nw::gfx lights (RTTI: VertexLight, AmbientLight, HemiSphereLight, FragmentLight : Light :
// TransformNode : SceneNode), as the game inlines the chain into each of them. Member names are ours. The classes with
// the data members of the lights are in other headers and not merged yet, so these are views like TransformNodeDtorView.
#ifndef NW_GFX_LIGHTDTOR_H
#define NW_GFX_LIGHTDTOR_H
#include "nw_gfx_SceneNodeDtor.h"

#ifndef NW_GFX_LIGHT_DTOR
#define NW_GFX_LIGHT_DTOR __forceinline
#endif

namespace nw { namespace gfx {

class LightDtorView : public TransformNodeDtorView {
public:
    virtual ~LightDtorView();
    u8 m_Pad134[0x170 - 0x134];
    GfxObject *m_Object170;              // +0x170
};
NW_GFX_LIGHT_DTOR LightDtorView::~LightDtorView() {
    LightDtorView *self = this;
    GfxObject *const &object = m_Object170;
    if (object != 0) {
        DestroyGfxObject(object);
        self->m_Object170 = 0;
    }
}

// a light resource as far as the destructors read it: where its name lies
struct ResLightNameData {
    u8 m_Pad00[0x0c];
    s32 m_NameOffset;                    // +0x0c: self-relative
};
struct ResFragmentLightNameData;

} }

extern "C" void sub_main_002F148C(nw::os::IAllocator *allocator, nw::gfx::ResFragmentLightNameData *resource);
extern "C" void sub_main_00312B08(nw::gfx::LightDtorView *light);

namespace nw { namespace gfx {

// give back a light resource built at run time: its name, then the block itself
inline char *LightName(ResLightNameData *resource) {
    s32 *field = &resource->m_NameOffset;
    if (*field == 0) {
        return 0;
    }
    return reinterpret_cast<char *>(field) + *field;
}
inline void DestroyLightResource(os::IAllocator *allocator, ResLightNameData *resource) {
    char *name = LightName(resource);
    if (name != 0) {
        allocator->Free(name);
    }
    allocator->Free(resource);
}
inline void DestroyLightResource(os::IAllocator *allocator, ResFragmentLightNameData *resource) {
    sub_main_002F148C(allocator, resource);
}
// the resource a light made for itself, with the allocator it came from
template <typename T> struct OwnedLightResource {
    ~OwnedLightResource() {
        if (m_Data != 0) {
            DestroyLightResource(m_Allocator, m_Data);
        }
    }
    T *m_Data;                           // +0x00
    os::IAllocator *m_Allocator;         // +0x04
};

class VertexLightDtorView : public LightDtorView {
public:
    virtual ~VertexLightDtorView();
    OwnedLightResource<ResLightNameData> m_Owned;              // +0x174
};
class AmbientLightDtorView : public LightDtorView {
public:
    virtual ~AmbientLightDtorView();
    OwnedLightResource<ResLightNameData> m_Owned;              // +0x174
};
class HemiSphereLightDtorView : public LightDtorView {
public:
    virtual ~HemiSphereLightDtorView();
    OwnedLightResource<ResLightNameData> m_Owned;              // +0x174
};
class FragmentLightDtorView : public LightDtorView {
public:
    virtual ~FragmentLightDtorView();
    OwnedLightResource<ResFragmentLightNameData> m_Owned;      // +0x174
};

} }
#endif
