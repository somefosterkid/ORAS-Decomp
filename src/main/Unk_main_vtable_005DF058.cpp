#include "Unk_main_vtable_005DF058.h"

extern u32 sub_0012FA94(void* obj, u32 index);
extern void sub_0012ABCC(void* a, void* b, u32 c, u32 d, u32 e, u32 f);

//! 0x003DCBDC _ZN24Unk_main_vtable_005DF0583vf4Ev
void Unk_main_vtable_005DF058::vf4() {
    u32 e = sub_0012FA94(m_2c, 2);
    u32 d = sub_0012FA94(m_2c, 0);
    sub_0012ABCC(m_34, m_2c, 0, d, e, 0xFFFF);
}
