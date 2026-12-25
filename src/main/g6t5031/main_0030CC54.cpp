//@flags: fpregO2
//! 0x0030CC54 sub_main_0030CC54
#include "types.h"
#include "main/sub_main_0054090C.h"
#include "main/sub_main_0030C59C.h"

using namespace nw::gfx;
static __forceinline bool IsOtherType(u32 cached, u32 res) { return (u8)res != cached; }
extern "C" void sub_main_0030CC54(SceneNode005DBC04 *fog, SceneNode005DBCA8 *camera) {
    ResFogData *res = fog->ResFog();
    ResFogUpdaterData *updater = res->m_Updater.Handle().m_Data;
    ResFogTableData *table = res->m_Table.Handle().m_Data;
    const ProjectionDepth005DBCA8 *depth = static_cast<ProjectionUpdater005DBCA8 *>(camera->m_Owned260.m_Ptr)->GetDepth();
    ResFogUpdaterData *cache = static_cast<ResFogUpdaterData *>(fog->m_Work150.m_Memory);
    f32 farDepth = depth->m_Far;
    f32 wScale = camera->m_WScale;
    f32 nearDepth = depth->m_Near;
    if ((sub_main_0054090C(fog->m_Near, nearDepth) == 0) || (sub_main_0054090C(fog->m_Far, farDepth) == 0) || (sub_main_0054090C(fog->m_WScale, wScale) == 0) || (sub_main_0054090C(cache->m_Density, updater->m_Density) == 0) || IsOtherType(cache->m_TypeInfo, updater->m_TypeInfo) || (sub_main_0054090C(cache->m_MaxDepth, updater->m_MaxDepth) == 0) || (sub_main_0054090C(cache->m_MinDepth, updater->m_MinDepth) == 0)) {
        fog->m_Near = nearDepth;
        fog->m_Far = farDepth;
        fog->m_WScale = wScale;
        cache->m_Density = updater->m_Density;
        cache->m_TypeInfo = (u8)updater->m_TypeInfo;
        cache->m_MaxDepth = updater->m_MaxDepth;
        cache->m_MinDepth = updater->m_MinDepth;
        sub_main_0030C59C(fog, table, updater, &camera->m_Projection);
    }
}
