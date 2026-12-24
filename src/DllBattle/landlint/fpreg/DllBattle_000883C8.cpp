//@flags: fpreg
//! DllBattle:0x000883C8 sub_DllBattle_000883C8
#include "DllBattle/EffectCommand.h"
extern "C" void sub_DllBattle_000883C8(Unk_DllBattle_Stream *stream, Unk_DllBattle_EffectLists *lists, Unk_DllBattle_EffectArg *arg)
{
    int list = arg->m_0C;
    Unk_DllBattle_EffectLists *lists_c = lists;
    Unk_DllBattle_Stream * stream_in = stream;
    f32 x, y, z;
    Vec3 pos;
    sub_DllBattle_00001C50(stream, &pos, 1);
    sub_DllBattle_00000578(stream_in, &x, 1);
    sub_DllBattle_00001C68(stream_in, &y, 1);
    sub_DllBattle_00001C68(stream_in, &z, 1);
    int num = lists_c->m_460[list];
    for (int i = 0; i < num; i++) {
        Unk_DllBattle_EffectObject *obj = lists_c->m_44C[list][i];
        if (obj != 0) {
            obj->m_0CC.SetMove(3, pos, x, y, z);
        }
    }
}
