//@flags: fpreg
//! 0x00468D44 sub_main_00468D44
#include "types.h"
#include "main/Unk_main_004651.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_001C3D7C.h"

extern "C" Unk_main_Obj_00468D44* sub_main_00468D44(Unk_main_Obj_00468D44* self) {
    int iVar1;
    int iVar2;

    self->m_work.m_104 = 0;
    self->m_work.m_100 = 1;
    { Unk_main_Work_00468D44* sb0 = &self->m_work; sb0->m_108 = 0;
    sb0->m_10c = 0; }
    iVar1 = 0;
    do {
        iVar2 = iVar1 + 1;
        self->m_entries[iVar1].m_0[0] = 0;
        self->m_entries[iVar1].m_0[1] = 0;
        self->m_entries[iVar1].m_0[2] = 0;
        self->m_entries[iVar1].m_0[3] = 0;
        self->m_entries[iVar1].m_0[4] = 0;
        self->m_entries[iVar1].m_0[5] = 0;
        iVar1 = iVar2;
    } while (iVar2 < 0x10);
    sub_main_003016E0(self->m_work.m_0, sizeof(self->m_work.m_0));
    sub_main_001C3D7C();
    return self;
}
