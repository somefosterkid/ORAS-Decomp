//@flags: fpreg
//! DllBattle:0x0008CC34 sub_DllBattle_0008CC34
#include "DllBattle/EffectCommand.h"
static inline void SetT(Unk_DllBattle_EffectTarget &t, f32 rate, const Vec3 &pos, s32 flag, f32 time)
{
    t.m_60.m_type = 1;
    t.m_60.m_04 = rate;
    t.m_60.m_08 = pos;
    t.m_60.m_20 = flag != 0;
    t.m_60.m_24 = time;
}

extern "C" void sub_DllBattle_0008CC34(Unk_DllBattle_Stream *stream, Unk_DllBattle_EffectLists *lists, Unk_DllBattle_EffectArg *arg)
{
    int list = arg->m_0C;
    Vec3 pos;
    f32 rate;
    f32 time;
    s32 flag;
    sub_DllBattle_00000578(stream, &rate, 1);
    sub_DllBattle_00001C50(stream, &pos, 1);
    Unk_DllBattle_EffectLists * lists_in = lists;
    Unk_DllBattle_Stream * arg1_0 = stream;
    sub_DllBattle_00000578(stream, &flag, 1);
    sub_DllBattle_00001C68(arg1_0, &time, 1);
    int num = lists_in->m_460[list];
    for (int i = 0; i < num; i++) {
        Unk_DllBattle_EffectObject *obj = lists_in->m_44C[list][i];
        if (obj != 0) {
            {
                Unk_DllBattle_EffectTarget &t = obj->m_0CC;
                t.m_60.m_type = 1;
                t.m_60.m_04 = rate;
                t.m_60.m_08 = pos;
                t.m_60.m_20 = flag != 0;
                t.m_60.m_24 = time;
            }
        }
    }
}
