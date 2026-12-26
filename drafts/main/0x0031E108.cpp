//@flags: fpreg
//! 0x0031E108 sub_main_0031E108
#include "types.h"
#include "MathTypes.h"
#include "main/ModelInstanceData.h"
#include "main/Unk_main_004BA5AC.h"
#include "main/sub_main_003031FE.h"
#include "glob/Unk_data_006AD57C.h"
#include "Unk_Time64.h"
#include "NwMath.h"
#include "NwMathXform.h"

extern Unk_data_006AD57C data_006AD57C;
extern s32 data_0062F87C;
extern const u16 data_005A3E38[3];
extern const u16 data_005B0F74[6];
extern const u8 data_005B0F80[3];
extern const u8 data_005B0F83[3];

extern "C" void sub_main_00164584(f32 *pSin, f32 *pCos, f32 index);
extern "C" const Mtx34 * sub_main_00195BF8(Mtx34 *out, const Mtx34 *a, const Mtx34 *b);
extern "C" void sub_main_0015EB50(Mtx44 *dst, const Unk_data_006AD57C *src);

static __forceinline void FinishTexture(Mtx44 *mtx) {
    const f32 zero = 0.0f;
    const f32 one = 1.0f;
    mtx->m[0][2] = mtx->m[1][2] = mtx->m[2][0] = mtx->m[2][1] = mtx->m[2][3] = mtx->m[3][0] = mtx->m[3][1] = mtx->m[3][2] = zero;
    mtx->m[2][2] = mtx->m[3][3] = one;
}

static __forceinline void SetTexture0(Mtx44 *mtx, f32 scaleS, f32 scaleT, f32 rotation, f32 s, f32 t) {
    nw::math::SinCosPair angle;
    sub_main_00164584(&angle.sin, &angle.cos, rotation * 40.743664f);
    mtx->m[0][0] = scaleS * angle.cos;
    mtx->m[0][1] = -scaleS * angle.sin;
    mtx->m[0][3] = scaleS * ((0.5f * angle.sin - 0.5f * angle.cos) + 0.5f - s);
    mtx->m[1][0] = scaleT * angle.sin;
    mtx->m[1][1] = scaleT * angle.cos;
    mtx->m[1][3] = scaleT * ((-0.5f * angle.sin - 0.5f * angle.cos) + 0.5f - t);
    FinishTexture(mtx);
}

static __forceinline void SetTexture1(Mtx44 *mtx, f32 scaleS, f32 scaleT, f32 rotation, f32 s, f32 t) {
    nw::math::SinCosPair angle;
    sub_main_00164584(&angle.sin, &angle.cos, rotation * 40.743664f);
    mtx->m[0][0] = scaleS * angle.cos;
    mtx->m[0][1] = scaleS * angle.sin;
    mtx->m[0][3] = scaleS * (-angle.cos * s - angle.sin * t);
    mtx->m[1][0] = -scaleT * angle.sin;
    mtx->m[1][1] = scaleT * angle.cos;
    mtx->m[1][3] = scaleT * (angle.sin * s - angle.cos * t);
    FinishTexture(mtx);
}

static __forceinline void SetTexture2(Mtx44 *mtx, f32 scaleS, f32 scaleT, f32 rotation, f32 s, f32 t) {
    nw::math::SinCosPair angle;
    sub_main_00164584(&angle.sin, &angle.cos, rotation * 40.743664f);
    f32 t_in = t;
    mtx->m[0][0] = scaleS * angle.cos;
    mtx->m[0][1] = -scaleS * angle.sin;
    mtx->m[0][3] = scaleS * angle.cos * (-s - 0.5f) - scaleS * angle.sin * (t_in - 0.5f) + 0.5f;
    mtx->m[1][0] = scaleT * angle.sin;
    mtx->m[1][1] = scaleT * angle.cos;
    mtx->m[1][3] = scaleT * angle.sin * (-s - 0.5f) + scaleT * angle.cos * (t_in - 0.5f) + 0.5f;
    FinishTexture(mtx);
}

static __forceinline const Unk_data_006AD57C *Identity() {
    if (!(data_0062F87C & 1) && (sub_main_003031FE(&data_0062F87C) != 0)) {
        data_006AD57C.m_0 = 1.0f;
        data_006AD57C.m_4 = 0.0f;
        data_006AD57C.m_8 = 0.0f;
        data_006AD57C.m_c = 0.0f;
        data_006AD57C.m_10 = 0.0f;
        data_006AD57C.m_14 = 1.0f;
        data_006AD57C.m_18 = 0.0f;
        data_006AD57C.m_1c = 0.0f;
        data_006AD57C.m_20 = 0.0f;
        data_006AD57C.m_24 = 0.0f;
        data_006AD57C.m_28 = 1.0f;
        data_006AD57C.m_2c = 0.0f;
        data_006AD57C.m_30 = 0.0f;
        data_006AD57C.m_34 = 0.0f;
        data_006AD57C.m_38 = 0.0f;
        data_006AD57C.m_3c = 1.0f;
        sub_00126174((Unk_Time64 *)(&data_0062F87C));
    }
    return &data_006AD57C;
}

static __forceinline void CopyRow(Vec4 *d, const f32 *s) {
    f32 x = s[0];
    f32 y = s[1];
    f32 z = s[2];
    f32 w = s[3];
    d->x = x;
    d->y = y;
    d->z = z;
    d->w = w;
}

static __forceinline void CalcTexture(Mtx44 *mtx, const ModelTextureCoord &coord) {
    switch (coord.m_convention) {
    case 0:
        SetTexture0(mtx, coord.m_scale.x, coord.m_scale.y, coord.m_rotation, coord.m_translation.x, coord.m_translation.y);
        break;
    case 1:
        SetTexture1(mtx, coord.m_scale.x, coord.m_scale.y, coord.m_rotation, coord.m_translation.x, coord.m_translation.y);
        break;
    case 2:
        SetTexture2(mtx, coord.m_scale.x, coord.m_scale.y, coord.m_rotation, coord.m_translation.x, coord.m_translation.y);
        break;
    default:
        sub_main_0015EB50(mtx, Identity());
        break;
    }
}

static __forceinline f32 Value1(f32 far_1, f32 near_1) { return 1.0f / ( far_1 - near_1 ); }
static __forceinline void ScaleTexture(Mtx34 *m, const Unk_main_004BA5AC_Camera &camera) {
    f32 range = Value1(camera.m_Far, camera.m_Near);
    Vec3 v;
    v.x = range;
    v.y = range;
    v.z = range;
    nw::math::IdentityMtx34Words scale;
    nw::math::MTX34Scale(&scale.words, &v);
    sub_main_00195BF8(m, m, &scale.words.mtx);
}

static __forceinline const Unk_main_004BA5AC_Camera &GetCamera(const Unk_main_004BA5AC_LightTable *scene, s32 index) {
    return scene->m_Cameras[index];
}

static __forceinline bool IsProjected(const ModelTextureCoord &coord) {
    return coord.m_mapping == 4 || (coord.m_mapping == 3 || coord.m_mapping == 3 || coord.m_mapping == 1);
}

static __forceinline void ApplyMapping(ModelMaterialParams *params, s32 unit, const ModelTextureCoord &coord, Mtx44 *mtx, const Unk_main_004BA5AC_LightTable *scene) {
    Mtx34 *m = reinterpret_cast<Mtx34 *>(mtx);
    switch (coord.m_mapping) {
    case 3:
        {
            const Unk_main_004BA5AC_Camera &camera = GetCamera(scene, coord.m_camera + 1);
            s32 base;
            if (unit == 0) {
                base = 0;
            } else {
                base = 2;
            }
            (&params->m_offset.x)[base] = mtx->m[0][3];
            (&params->m_offset.x)[base + 1] = mtx->m[1][3];
            mtx->m[0][3] = 0.0f;
            mtx->m[1][3] = 0.0f;
            sub_main_00195BF8(m, m, &camera.m_Texture);
            sub_main_00195BF8(m, m, &camera.m_View);
            params->m_hasOffset = 1;
            break;
        }
    case 4:
        {
            const Unk_main_004BA5AC_Camera &camera = GetCamera(scene, coord.m_camera + 1);
            params->m_offset.x = mtx->m[0][3];
            params->m_offset.y = mtx->m[1][3];
            mtx->m[0][3] = 0.0f;
            mtx->m[1][3] = 0.0f;
            Mtx34 projection;
            sub_main_001452B4(&projection, &camera.m_Texture);
            switch (camera.m_Projection) {
            case 0:
                {
                    ScaleTexture(m, camera);
                    break;
                }
            case 2:
                {
                    ScaleTexture(m, camera);
                    break;
                }
            case 1:
                projection.m[2][2] = -1.0f / (camera.m_Far - camera.m_Near);
                projection.m[2][3] = camera.m_Near * projection.m[2][2];
                break;
            }
            const Mtx34 * r_ = sub_main_00195BF8(m, m, &projection);
            sub_main_00195BF8(m, r_, &camera.m_View);
            params->m_hasOffset = 1;
            break;
        }
    case 1:
        *m = scene->m_View;
        break;
    case 0:
    case 2:
        break;
    }
}

extern "C" s32 sub_main_0031E108(ModelMaterialParams *params, const ModelMaterialState *state, const Unk_main_004BA5AC_LightTable *scene) {
    s32 changed = 0;
    for (s32 unit = 0; unit < 3; unit++) {
        ModelTextureCoord &coord = params->m_coords[unit];
        if (!(coord.m_flags & 1) && !(IsProjected(coord) && (GetCamera(scene, coord.m_camera + 1).m_Flags & 1)) && !(state->m_flags & data_005A3E38[unit])) {
            continue;
        }
        coord.m_flags &= ~1;
        Mtx44 mtx;
        CalcTexture(&mtx, coord);
        ApplyMapping(params, unit, coord, &mtx, scene);
        u32 parts = (data_005B0F74[state->m_unk02[1]] >> (unit * 4)) & 7;
        if (parts != 0) {
            {
                s32 i = 0;
                do {
                    if (parts & (1 << i)) {
                        for (s32 j = 0; j < data_005B0F80[i]; j++) {
                            CopyRow(&params->m_rows[data_005B0F83[i] + j], mtx.m[j]);
                        }
                    }
                    i++;
                } while (i < 3);
            }
            changed = 1;
        }
    }
    return changed;
}
