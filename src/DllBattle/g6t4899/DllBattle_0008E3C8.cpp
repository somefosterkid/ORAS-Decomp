//@flags: fpreg
//! DllBattle:0x0008E3C8 sub_DllBattle_0008E3C8
#include "DllBattle/EffectCommand.h"
#include "DllBattle/Unk_DllBattle_ArgCtx.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/sub_DllBattle_00059118.h"
#include "DllBattle/sub_DllBattle_00063B80.h"
extern "C" void sub_DllBattle_0008E3C8(Unk_DllBattle_Stream *stream, Unk_DllBattle_vtable_000E57E0 *view, const Unk_DllBattle_ArgCtx *arg) {
    Unk_DllBattle_vtable_000E57E0 *view_c = view;
    Unk_DllBattle_Stream *stream_c = stream;
    s32 group = arg->m_c;
    u32 id;
    s32 on;
    sub_DllBattle_00000578(stream_c, &id, 1);
    sub_DllBattle_00000578(stream_c, &on, 1);
    Unk_DllBattle_EffectData *data = sub_DllBattle_00059118(view_c->field_1A0, 0x20, id, 0);
    if (data == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    s32 num = view_c->m_328[group];
    for (s32 i = 0; i < num; i++) {
        Unk_DllBattle_Actor *actor = view_c->m_350[group][i];
        sub_DllBattle_00063B80(actor, data, 3, 1, on != 0);
    }
}
