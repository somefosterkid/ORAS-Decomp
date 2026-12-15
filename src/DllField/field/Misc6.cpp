#include "DllField/Unk_DllField_Misc6.h"

void sub_0044D560(void* a, s32 b, s32 c);
void sub_0048EB80(void* a);
void* sub_0010E060(Unk_DllField_Scene6* a);
void f_DllField_00093204(void* a, s32 b);
void f_DllField_000930BC(void* a, s32 b);

//! DllField:0x00029AF8 f_DllField_00029AF8
void f_DllField_00029AF8(Unk_DllField_Binder6* a, Unk_DllField_Scene6* b)
{
    if (a->m_31) {
        sub_0044D560(b->m_1c->m_24, a->m_28, 10);
    }
    sub_0048EB80(b->m_2c->m_10);
    a->m_34 = sub_0010E060(b);
    a->m_3c = b->m_1c->m_1f8;
    a->m_44 = b->m_48->m_100->m_13a0;
}

// not matched: the game copies v into r5 after the idx compare, ours before it; 8 forms tried: DllField:0x0000D7F8
