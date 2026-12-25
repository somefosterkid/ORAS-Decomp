//@flags: fpreg
//! 0x0030D90C sub_main_0030D90C
#include "types.h"
// g6t906 typed rebuild from the game listing: hash the typed objects of a resource's six groups (each object's hash
// rotated by four more bits than the one before) into the resource, starting from its seed.
#include "nw_gfx_ResGroupSet_g6t906.h"

extern "C" u32 sub_main_0030E500(nw::gfx::ResTypedHandle *handle);

extern "C" void sub_main_0030D90C(nw::gfx::ResHashed *resource) {
    nw::gfx::ResGroupSetHolder holder;
    holder.m_Data = resource->m_Data->m_Holder.Handle().m_Data;
    nw::gfx::ResGroupSetHolder *current = &holder;
    nw::gfx::ResGroupSetData *set = current->m_Data->m_GroupSet.Handle().m_Data;
    u32 hash = resource->m_Data->m_HashSeed;
    if (nw::gfx::ResGroup(set->m_Group0C.Handle().m_Data).IsValid()) {
        nw::gfx::ResTypedHandle handle;
        handle.m_Data = nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Group0C.Handle().m_Data).m_Data->m_Object.Handle().m_Data);
        if (handle.m_Data != 0) {
            u32 v = sub_main_0030E500(&handle);
            hash ^= v;
        }
    }
    if (nw::gfx::ResGroup(set->m_Group10.Handle().m_Data).IsValid()) {
        nw::gfx::ResTypedHandle handle;
        handle.m_Data = nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Group10.Handle().m_Data).m_Data->m_Object.Handle().m_Data);
        if (handle.m_Data != 0) {
            u32 v = sub_main_0030E500(&handle);
            hash ^= (v >> 28) | (v << 4);
        }
    }
    if (nw::gfx::ResGroup(set->m_Group00.Handle().m_Data).IsValid()) {
        nw::gfx::ResTypedHandle handle;
        handle.m_Data = nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Group00.Handle().m_Data).m_Data->m_Object.Handle().m_Data);
        if (handle.m_Data != 0) {
            u32 v = sub_main_0030E500(&handle);
            hash ^= (v >> 24) | (v << 8);
        }
    }
    if (nw::gfx::ResGroup(set->m_Group04.Handle().m_Data).IsValid()) {
        nw::gfx::ResTypedHandle handle;
        handle.m_Data = nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Group04.Handle().m_Data).m_Data->m_Object.Handle().m_Data);
        if (handle.m_Data != 0) {
            u32 v = sub_main_0030E500(&handle);
            hash ^= (v >> 20) | (v << 12);
        }
    }
    if (nw::gfx::ResGroup(set->m_Group08.Handle().m_Data).IsValid()) {
        nw::gfx::ResTypedHandle handle;
        handle.m_Data = nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Group08.Handle().m_Data).m_Data->m_Object.Handle().m_Data);
        if (handle.m_Data != 0) {
            u32 v = sub_main_0030E500(&handle);
            hash ^= (v >> 16) | (v << 16);
        }
    }
    if (nw::gfx::ResGroup(set->m_Group14.Handle().m_Data).IsValid()) {
        nw::gfx::ResTypedHandle handle;
        handle.m_Data = nw::gfx::TypedOrNull(nw::gfx::ResGroup(set->m_Group14.Handle().m_Data).m_Data->m_Object.Handle().m_Data);
        if (handle.m_Data != 0) {
            u32 v = sub_main_0030E500(&handle);
            hash ^= (v >> 12) | (v << 20);
        }
    }
    resource->m_Data->m_Hash = hash;
}
