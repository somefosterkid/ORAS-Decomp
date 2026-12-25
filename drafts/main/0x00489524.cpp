//@flags: fpreg
//! 0x00489524 sub_main_00489524
#include "types.h"
#include "main/Unk_sub_main_00489524_Obj.h"

extern "C" s32 sub_main_004CD704(Unk_Obj_00489524 *obj, s32 index, s32 id);
extern "C" void sub_main_004CD274(Unk_Obj_00489524 *obj, s32 index, s32 entry, Unk_UserDataView *view);
extern "C" void sub_main_003988C8(Unk_Obj_00489524 *obj, s32 index, s32 kind, Unk_Color_00489524 *color);
extern "C" s32 data_005F618C[];

static __forceinline f32 Blend(const f32 &a, f32 b, f32 t) {
    return a * t + b * (1.0f - t);
}

extern "C" void sub_main_00489524(Unk_Obj_00489524 *obj, const Unk_Param_00489524 *param) {
    for (s32 i = 0; i < obj->m_164; i++) {
        for (s32 j = 0xD; j <= 0x12; j++) {
            Unk_ScopedView_00489524 view;
            {
                s32 entry = sub_main_004CD704(obj, i, data_005F618C[j]);
                if (entry < 0) {
                    continue;
                }
                sub_main_004CD274(obj, i, entry, &view);
            }
            s32 type = sub_main_004C9988(&view, 0);
            if (type == 0) {
                continue;
            }
            Unk_Color_00489524 src;
            src.Set(0.0f, 0.0f, 0.0f, 1.0f);
            s32 kind = j - 0xD;
            obj->v21(i, kind, &src);
            Unk_Color_00489524 dst;
            dst.Set(0.0f, 0.0f, 0.0f, 1.0f);
            switch (param->m_0) {
            case 2:
                {
                    if (type == 3) {
                        continue;
                    }
                    f32 lum = Blend((src.r + src.g + src.b) * (1.0f / 3.0f), 1.0f, 1.0f - param->m_18);
                    dst.r = param->m_8 * param->m_4 * lum;
                    dst.g = param->m_C * param->m_4 * lum;
                    dst.b = param->m_10 * param->m_4 * lum;
                    src.r *= 1.0f - param->m_4;
                    src.g *= 1.0f - param->m_4;
                    src.b *= 1.0f - param->m_4;
                    dst.r += src.r;
                    dst.g += src.g;
                    dst.b += src.b;
                    dst.a = src.a;
                    break;
                }
            case 3:
                if (kind == 5) {
                    if (type == 1) {
                        continue;
                    }
                    dst.r = src.r * param->m_8;
                    dst.g = src.g * param->m_C;
                    dst.b = src.b * param->m_10;
                    dst.a = src.a;
                    break;
                }
            default:
                dst = src;
                break;
            }
            sub_main_003988C8(obj, i, kind, &dst);
        }
    }
}
