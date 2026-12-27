//! 0x0037BC64 sub_main_0037BC64
#include "main/SceneShaderParams.h"
#include "main/Unk_RenderDispatch.h"
#include "NwMathCamera.h"

using namespace SceneParam;
using namespace nw::gfx;
using namespace nw::math;

extern "C" void sub_main_0037BC64(SceneParams *self, SceneContext *scene, CameraNode *camera, s32 cameraCount,
                                  s32 lightSetCount, s32 fogCount)
{
    {
        const Mtx34 *view = &camera->m_ViewMatrix;
        for (s32 i = 0; i < cameraCount; ++i) {
            CameraNode *cam = scene->m_Cameras[i];
            if (cam) {
                CameraParam &out = self->m_Cameras[i + 1];
                switch (cam->m_ViewUpdater->GetKind()) {
                case CameraNode::VIEW_AIM:
                    {
                        Vec3 pos;
                        pos.x = cam->m_LocalMatrix.m[0][3];
                        pos.y = cam->m_LocalMatrix.m[1][3];
                        pos.z = cam->m_LocalMatrix.m[2][3];
                        f32 twist = sub_main_004B9A48(cam);
                        MTX34LookAt(&out.m_View, &pos, twist, sub_main_004B97F8(cam));
                        break;
                    }
                case CameraNode::VIEW_LOOKAT:
                    {
                        s32 h0 = 0;
                        Vec3 pos;
                        f32 x = cam->m_LocalMatrix.m[h0][3];
                        f32 y = cam->m_LocalMatrix.m[1][3];
                        f32 z = cam->m_LocalMatrix.m[2][3];
                        pos.x = x;
                        pos.y = y;
                        pos.z = z;
                        const Vec3 *up = sub_main_004B97C8(cam);
                        sub_main_001483DC(&out.m_View, &pos, up, sub_main_004B97F8(cam));
                        break;
                    }
                case CameraNode::VIEW_ROTATE:
                    {
                        f32 rx = NW_MATH_RAD_TO_DEG(sub_main_004B972C(cam)->x);
                        f32 ry = NW_MATH_RAD_TO_DEG(sub_main_004B972C(cam)->y);
                        f32 rz = NW_MATH_RAD_TO_DEG(sub_main_004B972C(cam)->z);
                        Vec3 pos;
                        pos.x = cam->m_LocalMatrix.m[0][3];
                        pos.y = cam->m_LocalMatrix.m[1][3];
                        pos.z = cam->m_LocalMatrix.m[2][3];
                        MTX34CameraRotate(&out.m_View, &pos, rx, ry, rz);
                        break;
                    }
                default:
                    Unk_RenderHalt();
                }
                switch (cam->m_ProjectionUpdater->GetKind()) {
                case CameraNode::PROJECTION_PERSPECTIVE:
                    {
                        const ResPerspectiveProjection *res = static_cast<const ResPerspectiveProjection *>(cam->m_ProjectionUpdater->GetResource());
                        out.m_Near = sub_main_004B9A2C(cam);
                        out.m_Far = sub_main_004B99F8(cam);
                        out.m_ProjectionType = 0;
                        MTX34TextureProjectionPerspective(&out.m_Projection, res->m_Fovy, res->m_AspectRatio, 0.5f, 0.5f, 0.5f, 0.5f);
                        break;
                    }
                case CameraNode::PROJECTION_ORTHO:
                    {
                        const ResOrthoProjection *res = static_cast<const ResOrthoProjection *>(cam->m_ProjectionUpdater->GetResource());
                        out.m_Near = sub_main_004B9A2C(cam);
                        out.m_Far = sub_main_004B99F8(cam);
                        out.m_ProjectionType = 1;
                        f32 width = res->m_Height * res->m_AspectRatio;
                        MTX34TextureProjectionOrtho(&out.m_Projection, width * -0.5f, width * 0.5f, res->m_Height * -0.5f, res->m_Height * 0.5f, 0.5f, 0.5f, 0.5f, 0.5f);
                        break;
                    }
                case CameraNode::PROJECTION_FRUSTUM:
                    {
                        const ResFrustumProjection *res = static_cast<const ResFrustumProjection *>(cam->m_ProjectionUpdater->GetResource());
                        out.m_Near = sub_main_004B9A2C(cam);
                        out.m_Far = sub_main_004B99F8(cam);
                        f32 height = res->m_Height;
                        f32 width = height * res->m_AspectRatio;
                        f32 bottom = res->m_Offset.y - height * 0.5f;
                        f32 top = res->m_Offset.y + height * 0.5f;
                        f32 left = res->m_Offset.x - 0.5f * width;
                        f32 right = res->m_Offset.x + 0.5f * width;
                        f32 nearClip = sub_main_004B9A2C(cam);
                        out.m_ProjectionType = 2;
                        MTX34TextureProjectionFrustum(&out.m_Projection, left, right, bottom, top, nearClip, 0.5f, 0.5f, 0.5f, 0.5f);
                        break;
                    }
                default:
                    Unk_RenderHalt();
                }
                out.m_Flags |= 1;
            }
        }
        for (s32 i = 0; i < lightSetCount; ++i) {
            LightSet *set = scene->m_LightSets[i];
            if (set) {
                if (set->m_AmbientLight) {
                    Color8 color;
                    sub_main_004B2AFC(&color, &set->m_AmbientLight->GetRes()->m_Ambient);
                    self->GetLightSet(i).m_Ambient.m_Bytes = color;
                } else {
                    ColorBits black;
                    black.Set(0, 0, 0, 0);
                    self->GetLightSet(i).m_Ambient.m_Bits = black;
                }
                s32 j = 0;
                FragmentLightNode **end = set->m_FragmentLights.end();
                for (FragmentLightNode **it = set->m_FragmentLights.begin(); end != it; ++it, ++j) {
                    if (*it) {
                        Color8 color;
                        sub_main_004B2AFC(&color, &(*it)->GetRes()->m_Diffuse);
                        self->GetLightSet(i).m_Colors[j].m_Diffuse.m_Bytes = color;
                        sub_main_004B2AFC(&color, &(*it)->GetRes()->m_Ambient);
                        self->GetLightSet(i).m_Colors[j].m_Ambient.m_Bytes = color;
                        sub_main_004B2AFC(&color, &(*it)->GetRes()->m_Specular0);
                        self->GetLightSet(i).m_Colors[j].m_Specular0.m_Bytes = color;
                        sub_main_004B2AFC(&color, &(*it)->GetRes()->m_Specular1);
                        self->GetLightSet(i).m_Colors[j].m_Specular1.m_Bytes = color;
                        self->GetLightSet(i).m_IsEnabled[j] = (*it)->GetRes()->m_IsEnabled != 0;
                        self->GetLightSet(i).m_IsSpot[j] = false;
                        self->GetLightSet(i).m_SpotTables[j] = 0;
                        const Mtx34 &world = (*it)->m_WorldMatrix;
                        Vec3 pos;
                        f32 x = world.m[0][3];
                        f32 y = world.m[1][3];
                        f32 z = world.m[2][3];
                        pos.x = x;
                        pos.y = y;
                        pos.z = z;
                        Vec3 viewPos;
                        sub_main_001452D4(&viewPos, view, &pos);
                        self->GetLightSet(i).m_Lights[j].SetPosition(viewPos, false);
                        self->GetLightSet(i).m_IsAttenuated[j] = false;
                        self->GetLightSet(i).m_AttenuationTables[j] = 0;
                        self->GetLightSet(i).m_Lights[j].m_IsTwoSided = 0;
                        switch (static_cast<u8>((*it)->GetRes()->m_Kind)) {
                        case ResFragmentLight::KIND_DIRECTIONAL:
                            {
                                const Vec3 &dir = (*it)->m_Direction;
                                Vec3 back;
                                back.x = -dir.x;
                                back.y = -dir.y;
                                back.z = -dir.z;
                                Vec3 viewDir;
                                VEC3TransformNormal(&viewDir, view, &back);
                                self->GetLightSet(i).m_Lights[j].SetPosition(viewDir, true);
                                break;
                            }
                        case ResFragmentLight::KIND_POINT:
                            break;
                        case ResFragmentLight::KIND_SPOT:
                            {
                                self->GetLightSet(i).m_IsSpot[j] = true;
                                Vec3 viewDir;
                                VEC3TransformNormal(&viewDir, view, &(*it)->m_Direction);
                                self->GetLightSet(i).m_Lights[j].SetSpotDirection(viewDir);
                                const ResLightingLookupTable *angle = (*it)->GetRes()->m_AngleSampler.ToPtr();
                                if (angle) {
                                    if (sub_main_0037B9E4(self, angle->m_Sampler.ToPtr(), i, j)) {
                                        self->GetLightSet(i).m_SpotTables[j] = &self->m_LightTables[i][j]->m_IsAbs;
                                    } else {
                                        self->GetLightSet(i).m_SpotTables[j] = 0;
                                    }
                                    self->GetLightSet(i).m_SpotInput = angle->m_Input;
                                    self->GetLightSet(i).m_SpotScale = angle->m_Scale;
                                    self->GetLightSet(i).m_SpotIsAbs = angle->m_Sampler.ToPtr()->Dereference()->m_IsAbs != 0;
                                }
                                break;
                            }
                        default:
                            break;
                        }
                        if ((*it)->GetRes()->m_Flags & ResFragmentLight::FLAG_DISTANCE_ATTENUATION) {
                            self->GetLightSet(i).m_IsAttenuated[j] = true;
                            self->GetLightSet(i).m_Lights[j].SetAttenuation((*it)->GetRes()->m_AttenuationStart, (*it)->GetRes()->m_AttenuationEnd);
                            if (sub_main_0037B9E4(self, (*it)->GetRes()->m_DistanceSampler.ToPtr(), i, j)) {
                                self->GetLightSet(i).m_AttenuationTables[j] = &self->m_LightTables[i][j]->m_IsAbs;
                            }
                        }
                        if ((*it)->GetRes()->m_Flags & ResFragmentLight::FLAG_TWO_SIDE_DIFFUSE) {
                            self->GetLightSet(i).m_Lights[j].m_IsTwoSided = 1;
                        }
                    } else {
                        self->GetLightSet(i).m_IsEnabled[j] = false;
                    }
                }
                for (; j < LIGHT_MAX; ++j) {
                    self->GetLightSet(i).m_IsEnabled[j] = false;
                }
                VertexLightParams *vertex = self->m_VertexLights;
                if (vertex) {
                    s32 count = 0;
                    for (VertexLightNode **it = set->m_VertexLights.begin(); it != set->m_VertexLights.end() && count < LIGHT_MAX; ++it, ++count) {
                        VertexLightParam &param = vertex->m_Sets[i].m_Lights[count];
                        param.m_Ambient = (*it)->GetRes()->m_Ambient;
                        param.m_Diffuse = (*it)->GetRes()->m_Diffuse;
                        const Vec3 &dir = (*it)->m_Direction;
                        Vec3 back;
                        back.x = -dir.x;
                        back.y = -dir.y;
                        back.z = -dir.z;
                        VEC3TransformNormal(&param.m_Direction, view, &back);
                        const Mtx34 &world = (*it)->m_WorldMatrix;
                        f32 x = world.m[0][3];
                        f32 y = world.m[1][3];
                        f32 z = world.m[2][3];
                        param.m_Position.x = x;
                        param.m_Position.y = y;
                        param.m_Position.z = z;
                        if ((*it)->GetRes()->m_IsAttenuationEnabled != 0.0f) {
                            const Vec3 &factors = (*it)->GetRes()->m_Attenuation;
                            param.m_Attenuation.x = factors.x;
                            param.m_Attenuation.y = factors.y;
                            param.m_Attenuation.z = factors.z;
                        }
                        if ((*it)->GetRes()->m_Kind == ResFragmentLight::KIND_DIRECTIONAL) {
                            param.m_Type = 5;
                        } else if ((*it)->GetRes()->m_Kind == ResFragmentLight::KIND_POINT) {
                            param.m_Type = 6;
                        } else if ((*it)->GetRes()->m_Kind == ResFragmentLight::KIND_SPOT) {
                            param.m_Type = 7;
                        }
                        if ((*it)->GetRes()->m_Kind != ResFragmentLight::KIND_SPOT) {
                            const nw::lyt::Vec2 &factors = (*it)->GetRes()->m_SpotFactor;
                            param.m_SpotFactor.x = factors.x;
                            param.m_SpotFactor.y = factors.y;
                        }
                    }
                    vertex->m_Sets[i].m_LightCount = count;
                    if (set->m_HemiSphereLight) {
                        HemiSphereLightParam &hemi = vertex->m_Sets[i].m_HemiSphere;
                        hemi.m_Direction = set->m_HemiSphereLight->GetRes()->m_Direction;
                        hemi.m_GroundColor = set->m_HemiSphereLight->GetRes()->m_GroundColor;
                        hemi.m_SkyColor = set->m_HemiSphereLight->GetRes()->m_SkyColor;
                        hemi.m_LerpFactor = set->m_HemiSphereLight->GetRes()->m_LerpFactor;
                    } else {
                        vertex->m_Sets[i].m_HemiSphere.m_IsEnabled = false;
                    }
                }
                self->GetLightSet(i).m_Flags |= 1;
            }
        }
    }
    for (s32 i = 0; i < fogCount; ++i) {
        FogNode *fog = scene->m_Fogs[i];
        if (fog) {
            const ResFog *res = fog->GetRes();
            FogParam &out = self->GetFog(i);
            self->m_FogTables[i] = res->m_Sampler.ToPtr()->m_LookupTable.ToPtr();
            Color8 packed;
            sub_main_004B2AFC(&packed, &res->m_Color);
            ColorBits color;
            color.Set(packed.r, packed.g, packed.b, packed.a);
            out.m_Red = color.r;
            out.m_Green = color.g;
            out.m_Blue = color.b;
            out.m_IsEnabled = 1;
            out.m_IsZFlip = (res->m_Flags & ResFog::FLAG_Z_FLIP) != 0;
        }
    }
}
