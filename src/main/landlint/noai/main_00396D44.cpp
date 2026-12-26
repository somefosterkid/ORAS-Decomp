//@flags: noai
//! 0x00396D44 sub_main_00396D44
#include "types.h"
#include "main/Unk_sub_main_00396D44_Arg0.h"
extern "C" void sub_main_003805FC(Unk_sub_003805FC *table, u32 a1, u32 a2, ModelShaderRes *shader, const Unk_sub_003805FC_Source *source);
extern "C" s32 sub_main_00396D44(Unk_sub_main_00396D44_Arg0 *self, u32 a1, u32 a2, s32 index, const Unk_sub_003805FC_Source *source) {
    Unk_sub_main_00396D44_State &state = self->State(index);
    ModelShaderRes *shader = self->Shader(index);
    sub_main_003805FC(&state.m_uniforms, a1, a2, shader, source);
    return 1;
}
