//@flags: fpreg
//! DllField:0x0002AE78 _ZN28Unk_DllField_vtable_001076FC3vf6Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_001076FC.h"
#include "DllFieldEventSkatePipe/SkatePipe.h"

#include "DllField/sub_DllField_00000328.h"
#include "DllField/sub_DllField_00000C30.h"
extern "C" s32 sub_DllField_00000DF0(void *a0);
extern "C" void sub_DllField_000018B8(void *a0);
extern "C" bool sub_DllField_00001850(Unk_DllField_vtable_001076FC *self, SkatePipeCmd cmd);

bool Unk_DllField_vtable_001076FC::vf6()
{
    bool done = false;
    switch (m_30) {
    case 0:
        if (sub_DllField_00000DF0(m_20) == 0)
            break;
        sub_DllField_00000328(0xA00A9, 0, -1, 0);
        m_30++;
        break;
    case 1: {
        SkatePipeCmd cmd;
        sub_DllField_000018B8(m_20);
        cmd.a = ((sub_DllField_00000C30(m_20) == 1 || sub_DllField_00000C30(m_20) == 6 || sub_DllField_00000C30(m_20) == 7) ? 0x13 : 0xA5);
        cmd.b = 1;
        cmd.c = 1;
        sub_DllField_00001850(this, cmd);
        m_30++;
        break;
    }
    case 2:
        m_30 = 3;
        done = true;
        break;
    }
    return done;
}
