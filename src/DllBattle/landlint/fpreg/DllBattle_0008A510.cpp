//@flags: fpreg
//! DllBattle:0x0008A510 sub_DllBattle_0008A510
#include "DllBattle/EffectCommand.h"
extern "C" void sub_DllBattle_0008A510(Unk_DllBattle_Stream *stream, Unk_DllBattle_EffectLists *lists, Unk_DllBattle_EffectArg *arg)
{
    Unk_DllBattle_EffectLists *lists_c = lists;
    int list = arg->m_0C;
    s32 c;
    s32 flag;
    s32 d;
    f32 a;
    f32 e;
    sub_DllBattle_00001C68(stream, &a, 1);
    sub_DllBattle_00000578(stream, &flag, 1);
    sub_DllBattle_00000578(stream, &c, 1);
    sub_DllBattle_00000578(stream, &d, 1);
    sub_DllBattle_00001C68(stream, &e, 1);
    int num = lists_c->m_460[list];
    for (int i = 0; i < num; i++) {
        Unk_DllBattle_EffectObject *obj = lists_c->m_44C[list][i];
        if (obj != 0) {
            Unk_DllBattle_ColorRequest &req = obj->m_228;
            req.m_00 = a;
            req.m_04 = flag != 0;
            req.m_08 = c;
            req.m_0C = d;
            req.m_10 = e;
        }
    }
}
