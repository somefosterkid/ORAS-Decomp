//! DllBattle:0x000A6C24 sub_DllBattle_000A6C24
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_Actor.h"
#include "DllBattle/Unk_DllBattle_PokeParam.h"
#include "DllBattle/EffectCommand.h"
#include "DllBattle/sub_DllBattle_0007466C.h"
#include "DllBattle/sub_DllBattle_00001288.h"

extern "C" void sub_DllBattle_000A6C24(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *mgr) {
    u32 id;
    sub_DllBattle_00000578(stream, &id, 1);
    Unk_DllBattle_Actor *actor = mgr->m_models[sub_DllBattle_0007466C(mgr, id, 0, 0)];
    if (actor != 0 && actor->vf38() != 0) {
        Unk_DllBattle_PokeParam *param = actor->m_b8->vf16((u8)actor->m_bc);
        u16 species = actor->m_170;
        if (species - 0x200 - 0xA9 == 0) {
            s16 form = param->m_153;
            u16 shown = actor->m_172;
            if (shown != form) {
                actor->m_172 = (u16)form;
                sub_DllBattle_00001288(actor->m_164, form, shown, species);
            }
        }
    }
}
