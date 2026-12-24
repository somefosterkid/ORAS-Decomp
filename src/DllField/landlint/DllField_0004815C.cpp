//! DllField:0x0004815C sub_DllField_0004815C
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldEvActor.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/ActionCmdFns.h"
extern "C" u32 sub_DllField_0004815C(FieldEventState *s) {
    FieldEventDelayStep *step = &s->m_delay;
    void *sys = s->m_0;
    s8 wait = step->m_wait - 1;
    step->m_wait = wait;
    if (wait >= 0) {
        return 2;
    }
    if (wait == -1) {
        FieldEvActor *actor = sub_DllField_00000BD0(sys);
        if (actor != 0) {
            actor->SetMotionFrame(0);
        }
    }
    return f_DllField_000812EC(s);
}
