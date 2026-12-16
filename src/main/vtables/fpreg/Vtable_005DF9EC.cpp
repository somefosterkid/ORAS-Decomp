//@flags: fpreg
// built without --no_allow_fpreg_for_nonfpdata (tools/g6/flagprobe.py): moved from Vtable_005DF9EC.cpp

#include "Unk_main_vtable_005DF9EC.h"
#include "proto/sub_002FF2F8.h"
#include "Unk_main_vtable_005DF9FC.h"
void sub_0010A350(void* p, int id);
void sub_00139DA4(void* p);
void sub_00174A14(u32* p);

//! 0x0041D368 24Unk_main_vtable_005DF9ECD0Ev
//! 0x0041D3BC 24Unk_main_vtable_005DF9ECD1Ev
Unk_main_vtable_005DF9EC::~Unk_main_vtable_005DF9EC()
{
    if (m_8 == 1) {
        sub_0010A350(m_4, 0x115);
    }
    delete m_c;
}
