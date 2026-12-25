//@flags: fpreg
//! 0x0039E040 Unk_main_vtable_005DE154::Unk_main_vtable_005DE154
#include "Unk_main_vtable_005DE154.h"
#include "Unk_Registry.h"
#include "main/sub_main_0039DAAC.h"
//softfp-evidence: code.bin 0x0039E040 takes this constructor's floats from [sp] (vldr s16,[sp,#0x30])
__softfp Unk_main_vtable_005DE154::Unk_main_vtable_005DE154(Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const Unk_Rec12_0039D3A8 *rec, f32 a5, s32 draw, s32 flags, f32 a8)
    : m_24(0), m_28(0), m_29(0), m_2c(), m_38(0), m_3c(0) {
    sub_0037A504(data_0062F82C->m_list30, this);
    if (env != 0 && src != 0) {
        sub_main_0039DAAC(this, env, src, rec, a5, a8);
        if (draw != 0) sub_main_0039DBC4(reinterpret_cast<Unk_main_0039DE78Obj *>(this), env, 0, flags);
    }
}
