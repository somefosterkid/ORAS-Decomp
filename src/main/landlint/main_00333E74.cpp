//! 0x00333E74 sub_main_00333E74
#include "types.h"
#include "main/Unk_00333E74.h"

extern "C" s32 sub_main_00333E74(Unk_VoiceOwner* p) {
    s32 prio = p->m_5e + 0x40;
    Unk_WaveInfo74 info;
    {
        Unk_WaveHandle handle;
        sub_main_003306A4(&handle, p->m_68, p->m_5f);
        if (sub_main_004BF464(&handle, &info, 0) == 0) {
            return 0;
        }
    }
    u32 pos = 0;
    if (p->m_70 == 0) {
        pos = p->m_74;
    } else if (p->m_70 == 1) {
        pos = (s64)p->m_74 * info.m_8 / 1000;
    }
    if (info.m_10 >= pos) {
        s32 max = 2;
        s32 ch = info.m_4;
        if (ch > max) ch = max;
        Unk_VoiceStart* v = sub_main_00336334(ch, prio, sub_main_00334258, p);
        if (v != 0) {
            Unk_WaveReader8 reader;
            sub_main_0014AD80(&reader, p->m_64);
            if (sub_main_004C0154(&reader, &p->m_88, p->m_6c) == 0) {
                return 0;
            }
            sub_main_0032F398(&v->m_90, p->m_88.m_4);
            sub_main_0032F300(&v->m_90, p->m_88.m_7);
            sub_main_0032F320(&v->m_90, p->m_88.m_5);
            Unk_VoiceChan90* c = &v->m_90;
            c->Set18(p->m_88.m_6);
            sub_main_0032F26C(&v->m_90, p->m_88.m_8);
            v->m_134 = p->m_5d;
            sub_main_00187BA4(v->m_1a4, p->m_2e);
            sub_main_0033669C(v, &info, -1, pos);
            p->m_9c = v;
            p->m_5c = 1;
            return 1;
        }
    }
    return 0;
}
