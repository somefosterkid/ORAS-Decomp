#ifndef UNK_SOUNDPARAMS_H
#define UNK_SOUNDPARAMS_H
#include "Unk_MainState.h"

// pending parameter updates of one sound player slot (sub_0044CD1C applies them)
struct Unk_SoundParams
{
    u8 m_00[0x4];
    Unk_MainStateSub *m_04;
    u8 m_08;
    u8 m_09[0x10];
    u8 m_19;
    u8 m_1A[0x2];
    u32 m_1C;
    float m_20;
    float m_24;
    float m_28;
    float m_2C;
    float m_30;
    float m_34;
    float m_38[3];
    float m_44[3];
    u8 m_50;
};

void sub_003A5270(void *obj, u32 handle, float f);
void sub_003A5250(void *obj, u32 handle, float f);
void sub_003A503C(void *obj, u32 handle, float f);
void sub_003A505C(void *obj, u32 handle, const float *v);
void sub_003A5418(void *obj, u32 handle, const float *v);
void sub_003A55E8(void *obj, u32 slot, float f);
void sub_003A55C4(void *obj, u32 slot, float f);
void sub_003A5168(void *obj, u32 slot, float f);
void sub_003A5080(void *obj, u32 slot, float f);
#endif
