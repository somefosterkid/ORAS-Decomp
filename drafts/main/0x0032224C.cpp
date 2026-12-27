//@flags: fpreg
//! 0x0032224C sub_main_0032224C
#include "types.h"
#include "nw/lyt/Pane.h"
#include "nw/lyt/DrawInfo.h"
#include "proto/sub_00164584.h"
#include "proto/sub_00195BF8.h"

using namespace nw::lyt;

// out = parent * translation * scale
void sub_0019B458(Mtx34 *out, const Mtx34 *parent, const Vec2 *scale, const Vec3 *translate);

// degrees to the 256 steps of the sine table
static __forceinline void SinCosDeg(f32 *pSin, f32 *pCos, f32 deg) { sub_00164584(pSin, pCos, deg * (256.0f / 360.0f)); }

extern "C" void sub_main_0032224C(Pane *self, DrawInfo *drawInfo) {
    if (!(self->m_flag & PANE_FLAG_VISIBLE) && !drawInfo->IsInvisiblePaneCalculateMtx()) {
        return;
    }
    if (!(self->m_flag & PANE_FLAG_USER_GLOBAL_MTX)) {
        const Mtx34 *parentMtx;
        if (self->m_parent) {
            parentMtx = &self->m_parent->m_globalMtx;
        } else {
            parentMtx = &drawInfo->m_viewMtx;
        }
        if (self->m_flag & PANE_FLAG_USER_LOCAL_MTX) {
            sub_00195BF8(&self->m_globalMtx, parentMtx, &self->m_localMtx);
        } else {
            u32 kind = PANE_MTX_SCALE;
            f32 scaleX = self->m_scale.x;
            f32 scaleY = self->m_scale.y;
            if (drawInfo->IsLocationAdjust() && (self->m_flag & PANE_FLAG_LOCATION_ADJUST)) {
                kind = PANE_MTX_LOCATION_ADJUST;
                scaleX = drawInfo->m_locationAdjustScale.x * scaleX;
                scaleY = drawInfo->m_locationAdjustScale.y * scaleY;
            }
            Vec2 scale;
            scale.x = scaleX;
            scale.y = scaleY;
            if (self->m_rotate.x != 0.0f || self->m_rotate.y != 0.0f) {
                if (self->GetMtxKind() != kind) {
                    self->SetMtxKind(kind);
                    f32 sinX, cosX, sinY, cosY, sinZ, cosZ;
                    SinCosDeg(&sinX, &cosX, self->m_rotate.x);
                    SinCosDeg(&sinY, &cosY, self->m_rotate.y);
                    SinCosDeg(&sinZ, &cosZ, self->m_rotate.z);
                    f32 cosXcosZ = cosX * cosZ;
                    f32 sinXsinY = sinX * sinY;
                    f32 m22 = cosX * cosY;
                    f32 m20 = -(scale.x * sinY);
                    f32 cosXsinZ = cosX * sinZ;
                    f32 m10 = scale.x * (cosY * sinZ);
                    f32 m22_in = m22;
                    f32 m01 = scale.y * (sinXsinY * cosZ - cosXsinZ);
                    f32 m00 = scale.x * (cosY * cosZ);
                    f32 m02 = cosXcosZ * sinY + sinX * sinZ;
                    f32 m21 = scale.y * (sinX * cosY);
                    f32 m12 = cosXsinZ * sinY - cosZ * sinX;
                    f32 m11 = scale.y * (sinXsinY * sinZ + cosXcosZ);
                    self->m_localMtx.m[0][0] = m00;
                    self->m_localMtx.m[0][1] = m01;
                    self->m_localMtx.m[0][2] = m02;
                    self->m_localMtx.m[0][3] = self->m_translate.x;
                    self->m_localMtx.m[1][0] = m10;
                    self->m_localMtx.m[1][1] = m11;
                    self->m_localMtx.m[1][2] = m12;
                    self->m_localMtx.m[1][3] = self->m_translate.y;
                    self->m_localMtx.m[2][0] = m20;
                    self->m_localMtx.m[2][1] = m21;
                    self->m_localMtx.m[2][2] = m22_in;
                    self->m_localMtx.m[2][3] = self->m_translate.z;
                }
                sub_00195BF8(&self->m_globalMtx, parentMtx, &self->m_localMtx);
            } else if (self->m_rotate.z != 0.0f) {
                if (self->GetMtxKind() != kind) {
                    self->SetMtxKind(kind);
                    f32 sinZ, cosZ;
                    SinCosDeg(&sinZ, &cosZ, self->m_rotate.z);
                    f32 m00 = scale.x * cosZ;
                    f32 m01 = -(sinZ * scale.y);
                    f32 m10 = scale.x * sinZ;
                    f32 m11 = scale.y * cosZ;
                    self->m_localMtx.m[0][0] = m00;
                    self->m_localMtx.m[0][1] = m01;
                    self->m_localMtx.m[0][2] = 0.0f;
                    self->m_localMtx.m[0][3] = self->m_translate.x;
                    self->m_localMtx.m[1][0] = m10;
                    self->m_localMtx.m[1][1] = m11;
                    self->m_localMtx.m[1][2] = 0.0f;
                    self->m_localMtx.m[1][3] = self->m_translate.y;
                    self->m_localMtx.m[2][0] = 0.0f;
                    self->m_localMtx.m[2][1] = 0.0f;
                    self->m_localMtx.m[2][2] = 1.0f;
                    self->m_localMtx.m[2][3] = self->m_translate.z;
                }
                sub_00195BF8(&self->m_globalMtx, parentMtx, &self->m_localMtx);
            } else {
                sub_0019B458(&self->m_globalMtx, parentMtx, &scale, &self->m_translate);
            }
        }
    }
    if (!(drawInfo->IsInfluencedAlpha()) || !(self->m_parent)) {
        self->m_globalAlpha = self->m_alpha;
    } else {
        self->m_globalAlpha = static_cast<u8>(self->m_alpha * drawInfo->m_globalAlpha);
    }
    if ((self->m_flag & PANE_FLAG_INFLUENCED_ALPHA) && self->m_alpha != 255) {
        f32 globalAlpha = drawInfo->m_globalAlpha;
        bool influencedAlpha = drawInfo->IsInfluencedAlpha();
        drawInfo->m_globalAlpha = globalAlpha * self->m_alpha * (1.0f / 255.0f);
        drawInfo->SetInfluencedAlpha(true);
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            (*it).Draw(drawInfo);
        }
        drawInfo->m_globalAlpha = globalAlpha;
        drawInfo->SetInfluencedAlpha(influencedAlpha);
    } else {
        for (PaneList::Iterator it = self->m_children.GetBeginIter(); it != self->m_children.GetEndIter(); ++it) {
            (*it).Draw(drawInfo);
        }
    }
}
