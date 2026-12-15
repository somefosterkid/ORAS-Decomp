#include "Unk_main_vtable_005DF9EC.h"
#include "Unk_main_vtable_005DF9FC.h"

void sub_0010A350(void* p, int id);
void sub_00139DA4(void* p);
void sub_00174A14(u32* p);
void sub_002FF2F8(void* p);

//! 0x0041D368 24Unk_main_vtable_005DF9ECD0Ev
//! 0x0041D3BC 24Unk_main_vtable_005DF9ECD1Ev
Unk_main_vtable_005DF9EC::~Unk_main_vtable_005DF9EC()
{
    if (m_8 == 1) {
        sub_0010A350(m_4, 0x115);
    }
    delete m_c;
}

//! 0x0041DBC4 24Unk_main_vtable_005DF9FCD0Ev
//! 0x0041DC0C 24Unk_main_vtable_005DF9FCD1Ev
Unk_main_vtable_005DF9FC::~Unk_main_vtable_005DF9FC()
{
    if (m_8) {
        sub_002FF2F8(m_8);
    }
    if (m_10) {
        sub_00174A14(&m_14);
    }
    if (m_c) {
        sub_00139DA4(m_c);
    }
}
