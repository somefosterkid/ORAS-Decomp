//@flags: fpreg
//! 0x00468D44 sub_main_00468D44
#include "types.h"
#include "main/Unk_main_004651.h"
#include "main/sub_main_003016E0.h"
#include "main/sub_main_001C3D7C.h"

extern "C" Unk_main_Obj_00468D44* sub_main_00468D44(Unk_main_Obj_00468D44* self) {
    int index;
    int value;

    self->m_work.m_104 = 0;
    self->m_work.m_100 = 1;
    { Unk_main_Work_00468D44* work = &self->m_work; work->m_108 = 0;  // needed for the match
    work->m_10c = 0; }
    index = 0;
    do {
        value = index + 1;
        self->m_entries[index].m_0[0] = 0;
        self->m_entries[index].m_0[1] = 0;
        self->m_entries[index].m_0[2] = 0;
        self->m_entries[index].m_0[3] = 0;
        self->m_entries[index].m_0[4] = 0;
        self->m_entries[index].m_0[5] = 0;
        index = value;
    } while (value < 0x10);
    sub_main_003016E0(self->m_work.m_0, sizeof(self->m_work.m_0));
    sub_main_001C3D7C();
    return self;
}
