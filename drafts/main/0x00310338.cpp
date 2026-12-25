//@flags: fpreg
//! 0x00310338 sub_main_00310338
#include "types.h"
// typed rebuild from the game listing: six resource groups of a file, each checked in the same way: when the
// group is present its object (a self-relative pointer at +8) is set up when it carries the type bit, and on success
// the object's handle is set up too; every result is or'ed into the return value. Names are ours.
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResPtr.h"

extern "C" nw::gfx::Result sub_main_0030F800(nw::gfx::ResTypedData *data, nw::gfx::SetupContext *context);
extern "C" nw::gfx::Result sub_main_0030E530(nw::gfx::ResTypedHandle *handle);

extern "C" nw::gfx::Result sub_main_00310338(nw::gfx::ResGroupSet *set, void *unused, nw::gfx::SetupContext *context) {
    nw::gfx::SetupContext*context_c77;
    nw::gfx::Result result;
    context_c77 = context;
    if (nw::gfx::ResGroup(set->m_Data->m_Group0C.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Data->m_Group0C.Ref().m_Data).Object().m_Data), context_c77);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group0C.Ref().m_Data).Object();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group10.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Data->m_Group10.Ref().m_Data).Object().m_Data), context_c77);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group10.Ref().m_Data).Object();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group00.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Data->m_Group00.Ref().m_Data).Object().m_Data), context_c77);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group00.Ref().m_Data).Object();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group04.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Data->m_Group04.Ref().m_Data).Object().m_Data), context_c77);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group04.Ref().m_Data).Object();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group08.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Data->m_Group08.Ref().m_Data).Object().m_Data), context_c77);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group08.Ref().m_Data).Object();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    if (nw::gfx::ResGroup(set->m_Data->m_Group14.Ref().m_Data).IsValid()) {
        nw::gfx::Result r = sub_main_0030F800(nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Data->m_Group14.Ref().m_Data).Object().m_Data), context_c77);
        if (!r.IsFailure()) {
            nw::gfx::ResTypedHandle handle = nw::gfx::ResGroup(set->m_Data->m_Group14.Ref().m_Data).ObjectRef();
            result |= sub_main_0030E530(&handle);
        }
        result |= r;
    }
    return result;
}
