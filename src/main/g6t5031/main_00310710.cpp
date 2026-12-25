//@flags: fpreg
//! 0x00310710 sub_main_00310710
#include "types.h"
#include "nw_gfx_ResGroupSet_g6t906.h"
#include "nw_gfx_ResPtr.h"
#include "Unk_main_0031220C.h"
extern "C" void sub_main_00310710(nw::gfx::ResGroupSet *set) {
    using namespace nw::gfx;
    ResGroupData *group = set->m_Data->m_Group00.Ref().m_Data;
    if (group != 0) {
        ResTypedHandle handle;
        handle.m_Data = group->m_Object.Ref().m_Data;
        if (handle.m_Data != 0) {
            sub_main_0030E580(&handle);
        }
    }
    {  // needed for the match
        ResGroupData *group = set->m_Data->m_Group04.Ref().m_Data;
        if (group != 0) {
            ResTypedHandle handle;
            handle.m_Data = group->m_Object.Ref().m_Data;
            if (handle.m_Data != 0) {
                sub_main_0030E580(&handle);
            }
        }
    }
    {  // needed for the match
        ResGroupData *group = set->m_Data->m_Group08.Ref().m_Data;
        if (group != 0) {
            ResTypedHandle handle;
            handle.m_Data = group->m_Object.Ref().m_Data;
            if (handle.m_Data != 0) {
                sub_main_0030E580(&handle);
            }
        }
    }
    {  // needed for the match
        ResGroupData *group = set->m_Data->m_Group0C.Ref().m_Data;
        if (group != 0) {
            ResTypedHandle handle;
            handle.m_Data = group->m_Object.Ref().m_Data;
            if (handle.m_Data != 0) {
                sub_main_0030E580(&handle);
            }
        }
    }
    {  // needed for the match
        ResGroupData *group = set->m_Data->m_Group10.Ref().m_Data;
        if (group != 0) {
            ResTypedHandle handle;
            handle.m_Data = group->m_Object.Ref().m_Data;
            if (handle.m_Data != 0) {
                sub_main_0030E580(&handle);
            }
        }
    }
    {  // needed for the match
        ResGroupData *group = set->m_Data->m_Group14.Ref().m_Data;
        if (group != 0) {
            ResTypedHandle handle;
            handle.m_Data = group->m_Object.Ref().m_Data;
            if (handle.m_Data != 0) {
                sub_main_0030E580(&handle);
            }
        }
    }
}
