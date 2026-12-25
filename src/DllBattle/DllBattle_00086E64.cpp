//! DllBattle:0x00086E64 sub_DllBattle_00086E64
#include "types.h"
#include "DllBattle/EffectCommand.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"

extern "C" void sub_DllBattle_00086E64(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *ctx) {
    f32 value;
    f32 value2;
    s32 index = ctx->m_c;
    sub_DllBattle_00001C68(stream, &value, 1);
    sub_DllBattle_00001C68(stream, &value2, 1);
    Unk_DllBattle_Rec418 *rec = view->m_418[index];
    if (rec != 0) {
        f32 value3 = value;  // needed for the match
        f32 value4 = value2;
        if (rec->m_c != 0) {
            rec->m_a4 = value3;
            if (value4 == 0.0f) {
                value4 = 0.2f;
            }
            rec->m_a8 = value4;
        }
    }
}
