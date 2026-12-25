//@flags: fpreg
//! 0x004C3FB0 sub_main_004C3FB0
#include "types.h"
#include "nw_gfx_AnimMemberApply.h"
#include "nw/gfx_ResProjectionRect_g6t1014.h"

using namespace nw::gfx;

static __forceinline void SetRect(ProjectionRect *rect, const f32 &aspect, const f32 &height, const f32 &x, const f32 &y) {
    ProjectionRect copy;
    copy.m_AspectRatio = aspect;
    copy.m_Height = height;
    copy.m_Center.x = x;
    copy.m_Center.y = y;
    *rect = copy;
}

extern "C" void sub_main_004C3FB0(AnimMemberApply *self, ResProjectionUpdaterData *target, const void *value) {
    ProjectionRect *rect = &static_cast<ResProjectionRectData *>(target)->m_Rect;
    if (target->m_TypeInfo == ResProjectionUpdaterData::TYPE_PERSPECTIVE) {
        ResPerspectiveProjectionData *perspective = static_cast<ResPerspectiveProjectionData *>(target);
        s32 index = self->m_Member->m_ValueOffset;
        f32 number = *static_cast<const f32 *>(value);
        switch (index) {
        case 0:
            perspective->m_Near = number;
            break;
        case 1:
            perspective->m_Far = number;
            break;
        default:
            if (index == 2) {
                perspective->m_Fovy = number;
            } else if (index == 3) {
                perspective->m_AspectRatio = number;
            }
            break;
        }
    } else if (target->m_TypeInfo == ResProjectionUpdaterData::TYPE_FRUSTUM) {
        ResProjectionRectData *frustum = static_cast<ResProjectionRectData *>(target);
        f32 number = *static_cast<const f32 *>(value);
        switch (self->m_Member->m_ValueOffset) {
        case 0:
            frustum->m_Near = number;
            break;
        case 1:
            frustum->m_Far = number;
            break;
        case 3: {
            SetRect(rect, number, frustum->m_Rect.m_Height, frustum->m_Rect.m_Center.x, frustum->m_Rect.m_Center.y);
            break;
        }
        case 4: {
            SetRect(rect, frustum->m_Rect.m_AspectRatio, number, frustum->m_Rect.m_Center.x, frustum->m_Rect.m_Center.y);
            break;
        }
        case 5: {
            SetRect(rect, frustum->m_Rect.m_AspectRatio, frustum->m_Rect.m_Height, number, static_cast<const Vec2f *>(value)->y);
            break;
        }
        }
    }
}
