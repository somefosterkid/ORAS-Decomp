//! 0x00319ED8 sub_main_00319ED8
#include "types.h"
#include "nw_gfx_SceneContext.h"
#include "nw_gfx_ShaderUniform.h"
#include "nw_gfx_TextureSettings.h"
#include "main/Mtx34Identity.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_00195BF8.h"
using namespace nw::gfx;

extern "C" void sub_main_003192B8(Mtx34 *out, u8 mode, f32 scaleX, f32 scaleY, f32 rotate, f32 x, f32 y);

// set up the texture coordinate units and their matrix uniforms for one material
static __forceinline void Piece1(u32 *cmd, s32 val1) { cmd [ 1 ] = val1 ; }
static __forceinline void Call1(Mtx34 * a0, u8 a1, f32 a2, f32 a3, f32 a4, f32 a5, f32 a6) { sub_main_003192B8(a0, a1, a2, a3, a4, a5, a6); }
extern "C" void sub_main_00319ED8(RenderContext *context, ShaderUniformState *state, ResMaterialData *material) {
    TextureUnitConfigTable config = data_005B9CB0;
    u32 *list1 = config.m_Value;
    u32 *cmd = data_0061E0BC;
    cmd[0] = list1[material->m_CoordinatorHash & 0xff] | 0x1000;
    Piece1(cmd, 0x000a0080);
    u32 * cmd_in = cmd;
    data_0061E0BC = cmd_in + 2;
    f32 source[3] = { 0.0f, 0.0f, 0.0f };
    s32 count = material->m_CoordinatorCount;
    state->m_VertexBools &= ~0x600;
    if (count > 1) {
        state->m_VertexBools |= 0x2000;
    } else {
        state->m_VertexBools &= ~0x2000;
    }
    state->m_VertexBools &= ~0x800;
    if (count > 2) {
        state->m_VertexBools |= 0x4000;
    } else {
        state->m_VertexBools &= ~0x4000;
    }
    bool translated = false;
    f32 translate[4];
    for (s32 i = 0; i < count; i++) {
        ResTextureCoordinatorData &coord = material->m_Coordinators[i];
        if (!coord.m_IsEnabled) {
            continue;
        }
        Mtx34 mtx;
        Mtx34 made;
        if (coord.m_IsDirty) {
            Call1(&made, coord.m_MatrixMode, coord.m_Scale.x, coord.m_Scale.y, coord.m_Rotate, coord.m_Translate.x, coord.m_Translate.y);
            for (s32 row = 0; row < 3; row++) {
                reinterpret_cast<Vec4 &>(mtx.m[row]) = reinterpret_cast<const Vec4 &>(made.m[row]);
            }
            for (s32 row = 0; row < 3; row++) {
                reinterpret_cast<Vec4 &>(coord.m_Matrix.m[row]) = reinterpret_cast<const Vec4 &>(mtx.m[row]);
            }
            coord.m_IsDirty = 0;
        } else {
            mtx = coord.m_Matrix;
        }
        switch (static_cast<u32>(coord.m_MappingMethod & 0xff)) {
        case 0:
            source[i] = static_cast<f32>(coord.m_Source);
            state->m_VertexBools |= 1 << (i + 9);
            break;
        case 3:
            {
                SceneContext &scene = context->m_SceneContext;
                s32 index = coord.m_ReferenceCamera;
                CameraNode *camera = index < 0 ? context->m_SceneContext.m_ActiveCamera : scene.m_Cameras[index];
                if (i == 0) {
                    translate[0] = mtx.m[0][3];
                    translate[1] = mtx.m[1][3];
                } else {
                    translate[2] = mtx.m[0][3];
                    translate[3] = mtx.m[1][3];
                }
                mtx.m[0][3] = 0.0f;
                mtx.m[1][3] = 0.0f;
                sub_00195BF8(&mtx, &mtx, &camera->m_ProjectionMatrix);
                translated = true;
                sub_00195BF8(&mtx, &mtx, &camera->m_ViewMatrix);
                break;
            }
        case 4:
            {
                s32 index = coord.m_ReferenceCamera;
                SceneContext &scene = context->m_SceneContext;
                CameraNode *camera = index < 0 ? context->m_SceneContext.m_ActiveCamera : scene.m_Cameras[index];
                translate[0] = mtx.m[0][3];
                translate[1] = mtx.m[1][3];
                mtx.m[0][3] = 0.0f;
                mtx.m[1][3] = 0.0f;
                f32 zNear = sub_main_004B9A2C(camera);
                f32 zFar = sub_main_004B99F8(camera);
                const s32 *resource = static_cast<const s32 *>(camera->m_ProjectionUpdater->GetResource());
                Mtx34 projection;
                sub_001452B4(&projection, &camera->m_ProjectionMatrix);
                switch (*resource) {
                case 0x20000000:
                    {
                        f32 invDepth = 1.0f / (zFar - zNear);
                        Mtx34 scale;
                        sub_001452B4(&scale, &Mtx34Identity());
                        scale.m[0][0] = invDepth;
                        scale.m[0][1] = 0.0f;
                        scale.m[0][2] = 0.0f;
                        scale.m[0][3] = 0.0f;
                        scale.m[1][0] = 0.0f;
                        scale.m[1][1] = invDepth;
                        scale.m[1][2] = 0.0f;
                        scale.m[1][3] = 0.0f;
                        scale.m[2][0] = 0.0f;
                        scale.m[2][1] = 0.0f;
                        scale.m[2][2] = invDepth;
                        scale.m[2][3] = 0.0f;
                        sub_00195BF8(&mtx, &mtx, &scale);
                        break;
                    }
                case 0x80000000:
                    {
                        f32 invDepth = 1.0f / (zFar - zNear);
                        Mtx34 scale;
                        sub_001452B4(&scale, &Mtx34Identity());
                        scale.m[0][0] = invDepth;
                        scale.m[0][1] = 0.0f;
                        scale.m[0][2] = 0.0f;
                        scale.m[0][3] = 0.0f;
                        scale.m[1][0] = 0.0f;
                        scale.m[1][1] = invDepth;
                        scale.m[1][2] = 0.0f;
                        scale.m[1][3] = 0.0f;
                        scale.m[2][0] = 0.0f;
                        scale.m[2][1] = 0.0f;
                        scale.m[2][2] = invDepth;
                        scale.m[2][3] = 0.0f;
                        sub_00195BF8(&mtx, &mtx, &scale);
                        break;
                    }
                case 0x40000000:
                    projection.m[2][2] = -1.0f / (zFar - zNear);
                    projection.m[2][3] = zNear * projection.m[2][2];
                    break;
                }
                sub_00195BF8(&mtx, &mtx, &projection);
                sub_00195BF8(&mtx, &mtx, &camera->m_ViewMatrix);
                translated = true;
                break;
            }
        case 1:
            {
                source[i] = static_cast<f32>(static_cast<u32>(coord.m_MappingMethod & 0xff)) + 2.0f;
                CameraNode *camera = context->m_SceneContext.m_ActiveCamera;
                if (camera != NULL) {
                    mtx = camera->m_InverseViewMatrix;
                }
                break;
            }
        case 2:
            source[i] = static_cast<f32>(static_cast<u32>(coord.m_MappingMethod & 0xff)) + 2.0f;
            break;
        }
        s32 rows = i == 2 ? 2 : 3;
        PutVertexMatrix(0x8000000b + i * 3, reinterpret_cast<const u32 *>(&mtx.m[0][0]), rows);
    }
    if (translated) {
        cmd = data_0061E0BC;
        cmd[0] = 0x80000013;
        cmd[1] = kVertexFloatIndexHeader;
        sub_main_0019B5A8(cmd + 2, reinterpret_cast<const u32 *>(translate));
        data_0061E0BC += 6;
    }
    cmd = data_0061E0BC;
    *cmd++ = 0x8000000a;
    *cmd++ = kVertexFloatIndexHeader;
    sub_main_0019B738(cmd, reinterpret_cast<const u32 *>(source));
    data_0061E0BC += 6;
}
