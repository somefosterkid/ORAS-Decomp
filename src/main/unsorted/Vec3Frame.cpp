#include "Unk_Vec3Frame.h"

//! 0x0012C4B8 sub_main_0012C4B8
void sub_main_0012C4B8(Unk_Vec3Frame* p, const Unk_Vec3FrameKey* key)
{
    p->m_0 = 0;
    p->m_key.m_0 = key->m_0;
    p->m_key.m_4 = key->m_4;
    p->m_key.m_8 = key->m_8;
    p->m_front = Vec3Init(0.0f, 0.0f, 1.0f);
    p->m_up = Vec3Init(0.0f, 1.0f, 0.0f);
}
