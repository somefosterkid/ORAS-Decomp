//@flags: fpreg
//! 0x0039DF50 Unk_main_vtable_005DE154::Unk_main_vtable_005DE154
#include "Unk_main_vtable_005DE154.h"
#include "Unk_Registry.h"
extern "C" __softfp void sub_main_0039D3A8(Unk_main_vtable_005DE154 *, Unk_main_00395220Env *, Unk_main_0039D3A8Src *, const Unk_Rec12_0039D3A8 *, f32);
extern "C" void sub_main_0039DBC4(Unk_main_vtable_005DE154 *, Unk_main_00395220Env *, s32, s32);
__softfp Unk_main_vtable_005DE154::Unk_main_vtable_005DE154(Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const Unk_Rec12_0039D3A8 *rec, s32 draw, f32 a5, s32 flags)
    : m_24(0), m_28(0), m_29(0), m_2c(), m_38(0), m_3c(0) {
    sub_0037A504(data_0062F82C->m_list30, this);
    if (env != 0 && src != 0) {
        sub_main_0039D3A8(this, env, src, rec, a5);
        if (draw != 0) sub_main_0039DBC4(this, env, 0, flags);
    }
}
