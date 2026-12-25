//@flags: fpreg
//! 0x0039DE78 Unk_main_vtable_005DE154::Unk_main_vtable_005DE154
#include "Unk_main_vtable_005DE154.h"
#include "Unk_Registry.h"
extern "C" int sub_main_0039D9BC(Unk_main_vtable_005DE154 *obj, Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const Unk_Rec12_0039D3A8 *rec);
extern "C" s8 sub_main_0039DBC4(Unk_main_vtable_005DE154 *obj, Unk_main_00395220Env *env, Unk_main_vtable_005DE154 *shader, s32 flags);
Unk_main_vtable_005DE154::Unk_main_vtable_005DE154(Unk_main_00395220Env *env, Unk_main_0039D3A8Src *src, const Unk_Rec12_0039D3A8 *rec, s32 draw, s32 flags)
    : m_24(0), m_28(0), m_29(0), m_2c(), m_38(0), m_3c(0) {
    sub_0037A504(data_0062F82C->m_list30, this);
    if (env != 0 && src != 0) {
        sub_main_0039D9BC(this, env, src, rec);
        if (draw != 0) sub_main_0039DBC4(this, env, 0, flags);
    }
}
