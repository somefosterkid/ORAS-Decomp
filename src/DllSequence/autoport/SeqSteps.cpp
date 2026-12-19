#include "types.h"
#include "proto/sub_DllSequence_00000A68.h"
#include "proto/sub_DllSequence_0000A85C.h"
#include "DllSequence/SeqStep.h"

extern "C" void sub_DllSequence_00000A70();
extern "C" void sub_DllSequence_00000A78(u32 v);

//! DllSequence:0x00010BA4 sub_DllSequence_00010BA4
extern "C" void sub_DllSequence_00010BA4(SeqCueStep *s)
{
    if (s->m_1c != s->m_20 && !s->m_48) {
        sub_DllSequence_00000A68(s->m_3c & 0xff);
        if (s->m_40 == 0) {
            sub_DllSequence_00000A78(s->m_44 & 0xff);
        } else if (s->m_40 == 1) {
            sub_DllSequence_00000A70();
        }
        s->m_48 = true;
    }
}

//! DllSequence:0x000127AC sub_DllSequence_000127AC
extern "C" void sub_DllSequence_000127AC(SeqCueStep *s)
{
    if (s->m_1c != s->m_20 && !s->m_48) {
        sub_DllSequence_00000A68(s->m_3c & 0xff);
        if (s->m_40 == 0) {
            sub_DllSequence_00000A78(s->m_44 & 0xff);
        } else if (s->m_40 == 1) {
            sub_DllSequence_00000A70();
        }
        s->m_48 = true;
    }
}

//! DllSequence:0x00012824 sub_DllSequence_00012824
extern "C" void sub_DllSequence_00012824(SeqCueStep *s)
{
    if (!s->m_48) {
        sub_DllSequence_00000A68(s->m_3c & 0xff);
        if (s->m_40 == 0) {
            sub_DllSequence_00000A78(s->m_44 & 0xff);
        } else if (s->m_40 == 1) {
            sub_DllSequence_00000A70();
        }
        s->m_48 = true;
    }
}

//! DllSequence:0x00010C28 sub_DllSequence_00010C28
extern "C" void sub_DllSequence_00010C28(SeqCueStep *s)
{
    if (!s->m_48) {
        sub_DllSequence_00000A68(s->m_3c & 0xff);
        if (s->m_40 == 0) {
            sub_DllSequence_00000A78(s->m_44 & 0xff);
        } else if (s->m_40 == 1) {
            sub_DllSequence_00000A70();
        }
        s->m_48 = true;
    }
}

//! DllSequence:0x00010CDC sub_DllSequence_00010CDC
extern "C" void sub_DllSequence_00010CDC(SeqCueStepShort *s)
{
    if (s->m_1c != s->m_20 && !s->m_38) {
        sub_DllSequence_00000A68(s->m_34 & 0xff);
        s->m_38 = true;
    }
}

//! DllSequence:0x00014264 sub_DllSequence_00014264
extern "C" int sub_DllSequence_00014264(SeqStepMode *s)
{
    if (s->m_c->m_144 == -1) {
        return s->m_28;
    }
    return 1;
}

//! DllSequence:0x0000F170 sub_DllSequence_0000F170
extern "C" void sub_DllSequence_0000F170(SeqChildStepA *s)
{
    if (!s->m_3c) {
        sub_DllSequence_0000A85C(s, s->m_c->m_280, s->m_30, &s->m_48, s->m_c->m_0, 1);
        s->m_40 = 0;
    }
}

//! DllSequence:0x0000FA88 sub_DllSequence_0000FA88
extern "C" void sub_DllSequence_0000FA88(SeqChildStepB *s)
{
    if (!s->m_38) {
        if (s->m_2c == 3) {
            sub_DllSequence_0000A85C(s, s->m_c->m_280, s->m_30, &s->m_44, s->m_c->m_0, 1);
            s->m_3c = 0;
        } else {
            s->m_3c = 1;
        }
    }
}
