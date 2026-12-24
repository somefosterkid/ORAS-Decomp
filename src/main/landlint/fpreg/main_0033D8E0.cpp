//@flags: fpreg
//! 0x0033D8E0 sub_main_0033D8E0
#include "types.h"
#include "MathTypes.h"
#include "RemovedCall.h"
#include "main/Unk_CornerFade.h"

extern "C" void *sub_main_0012FA94(void *heap, u32 idx);
extern "C" s32 sub_main_003717E0(void *heap, void *obj);
extern "C" void sub_main_00175A58(void *obj);
#include "main/Unk_ScreenQuad.h"
extern "C" void sub_main_00175BDC(void *target, s32 a, s32 b, s32 c, const Vec4 *color);

static __forceinline void SetColor(Vec3 &v, const f32 & x, const f32 & y, const f32 & z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

static __forceinline void InitBlendState(Unk_main_BlendState &state) {
    state.m_mode = 0;
    state.m_4 = 0;
    state.m_equation = 0x8006;
    state.m_source = 0x302;
    state.m_destination = 0x303;
    SetColor(state.m_14, 1.0f, 0.0f, 0.0f);
    SetColor(state.m_20, 0.7f, 0.7f, 0.7f);
    SetColor(state.m_2c, 0.3f, 0.3f, 0.3f);
    state.m_38.x = 1.0f;
    state.m_38.y = 1.0f;
    state.m_38.z = 1.0f;
    state.m_38.w = 1.0f;
    state.m_48 = 0;
    state.m_4c = 0.0f;
    state.m_50 = 0.0f;
}

extern "C" void sub_main_0033D8E0(void *self, void *heap, u32 idx, void *target, s32 a, s32 b, s32 c, f32 red, f32 green, f32 blue, f32 alpha) {
    void *obj = sub_main_0012FA94(heap, idx);
    if (sub_main_003717E0(heap, obj)) {
        sub_main_00175A58(obj);
        Unk_main_BlendState state;
        InitBlendState(state);
        sub_main_0014DA94((Unk_QuadSamplerDesc *)(&state));
        Vec4 color = { red, green, blue, alpha };
        sub_main_00175BDC(target, a, b, c, &color);
        sub_removed();
    }
}
