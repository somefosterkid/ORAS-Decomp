//@flags: O2
#include "DllField/FieldEvActor.h"
#include "DllField/FieldEventState.h"
#include "DllField/ActionCmdFns.h"
#include "DllField/sub_DllField_00001F00.h"
#include "DllField/sub_DllField_00082534.h"
#include "proto/sub_DllField_00000BD0.h"
static __forceinline void Start(FieldEventState *s)
{
    FieldEvActor *actor = sub_DllField_00000BD0(s->m_0);
    if (actor != 0) {
        actor->RequestState(0xC);
        bool frame = false;
        if (actor->m_23c != 7) {
            u16 w = actor->m_23cw;
            actor->m_23e = frame;
            actor->m_23cw = w & ~0xFF00 | 0x100;
        }
    }
}
//! DllField:0x00040348 f_DllField_00040348 //@flags: O2
u32 f_DllField_00040348(FieldEventState* s)
{
    Start(s);
    s32 lo;
    s32 hi;
    {
        s32 motion = 0xC;
        lo = 0x9F;
        hi = 0xA0;
        sub_DllField_00082534(s, s->m_a, motion, 9);
    }
    f32 zero = 0.0f;
    s32 v;
    if (s->m_motion.m_stepX >= zero) {
        s32 t = hi;
        v = t;
    } else {
        v = lo;
    }
    sub_DllField_00001F00(s->m_0, v);
    return 2;
}
