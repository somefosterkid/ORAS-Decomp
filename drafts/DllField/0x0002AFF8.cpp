//@flags: fpreg
//! DllField:0x0002AFF8 _ZN28Unk_DllField_vtable_001077283vf6Ev
#include "types.h"
#include "DllField/Unk_DllField_vtable_00107728_30.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/Unk_DllField_vtable_00107728.h"
#include "DllFieldEventSkatePipe/SkatePipe.h"
#include "DllField/sub_DllField_00000328.h"

extern "C" s32 sub_DllField_00000278(s32 a0);
extern "C" void sub_DllField_00001850(Unk_DllField_vtable_00107728 *self, SkatePipeCmd cmd);
extern "C" void sub_DllField_00001868(void *a0, s32 a1, s32 a2, f32 a3);
extern "C" void sub_DllField_00001898(void *a0, s32 a1);
extern "C" s32 sub_DllField_000018A0(void *a0);
extern "C" void sub_DllField_000018A8(void *a0, s32 a1);
extern "C" void sub_DllField_000018B8(void *a0);
extern "C" u8 sub_DllField_00001A18(void *a0);
extern "C" void sub_DllField_00001A20(void *a0);
extern "C" void *sub_DllField_0008C078(void *a0);
extern "C" void sub_DllField_0008F710(void *a0);
extern "C" void *sub_DllField_000E5DC8(const void *a0);

bool Unk_DllField_vtable_00107728::vf6()
{
    void *obj = sub_DllField_0008C078(m_30->m_48);
    switch (m_3c) {
    case 0: {
        SkatePipeCmd cmd;
        cmd.a = 1;
        cmd.b = sub_DllField_00001A18(m_38);
        cmd.c = 1;
        sub_DllField_00001850(this, cmd);
        m_3c++;
        break;
    }
    case 1:
        if (sub_DllField_00000DF0(m_34) != 0) {
            m_3c++;
        }
        break;
    case 2:
        sub_DllField_00001898(obj, 4);
        m_3c++;
        break;
    case 3:
        if (sub_DllField_000018A0(obj) != 0) {
            sub_DllField_000018A8(obj, sub_DllField_00000278(9));
            sub_DllField_00001A20(m_38);
            sub_DllField_00001868(m_34, 0, 0, 0.0f);
            sub_DllField_000018B8(m_34);
            sub_DllField_0008F710(sub_DllField_000E5DC8(m_18));
            sub_DllField_00000328(0xA016E, 0, -1, 0);
            return true;
        }
        break;
    }
    return false;
}
