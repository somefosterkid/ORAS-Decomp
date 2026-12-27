//@flags: fpreg
//~ 0x00310338 sub_main_00310338
#include "types.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResPtr.h"
#include "main/sub_main_00310338.h"

extern "C" nw::gfx::Result sub_main_0030F800(nw::gfx::ResTypedData *data, nw::gfx::SetupContext *context);
extern "C" nw::gfx::Result sub_main_0030E530(nw::gfx::ResTypedHandle *handle);

static __forceinline nw::gfx::ResRef<nw::gfx::ResTypedData> ObjectRefOf(const nw::gfx::ResGroup &group) {
    return group.m_Data->m_Object.Ref();
}

static __forceinline nw::gfx::ResTypedHandle ObjectOf(const nw::gfx::ResGroup &group) {
    nw::gfx::ResTypedHandle handle;
    handle.m_Data = ObjectRefOf(group).m_Data;
    return handle;
}

extern "C" nw::gfx::Result sub_main_00310338(nw::gfx::ResGroupSet *set, void *unused, nw::gfx::SetupContext *context) {
    nw::gfx::Result result;
    if (nw::gfx::ResGroup(set->m_Data->m_Group0C.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(ObjectRefOf(nw::gfx::ResGroup(set->m_Data->m_Group0C.Ref().m_Data)).m_Data), context);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = ObjectOf(nw::gfx::ResGroup(set->m_Data->m_Group0C.Ref().m_Data));
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group10.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(ObjectRefOf(nw::gfx::ResGroup(set->m_Data->m_Group10.Ref().m_Data)).m_Data), context);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = ObjectOf(nw::gfx::ResGroup(set->m_Data->m_Group10.Ref().m_Data));
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group00.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(ObjectRefOf(nw::gfx::ResGroup(set->m_Data->m_Group00.Ref().m_Data)).m_Data), context);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = ObjectOf(nw::gfx::ResGroup(set->m_Data->m_Group00.Ref().m_Data));
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group04.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(ObjectRefOf(nw::gfx::ResGroup(set->m_Data->m_Group04.Ref().m_Data)).m_Data), context);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = ObjectOf(nw::gfx::ResGroup(set->m_Data->m_Group04.Ref().m_Data));
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group08.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(ObjectRefOf(nw::gfx::ResGroup(set->m_Data->m_Group08.Ref().m_Data)).m_Data), context);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = ObjectOf(nw::gfx::ResGroup(set->m_Data->m_Group08.Ref().m_Data));
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group14.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(ObjectRefOf(nw::gfx::ResGroup(set->m_Data->m_Group14.Ref().m_Data)).m_Data), context);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group14.Ref().m_Data).ObjectRef();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    return result;
}
