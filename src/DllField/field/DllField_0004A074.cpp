//! DllField:0x0004A074 sub_DllField_0004A074
#include "types.h"
#include "DllField/FieldEventState.h"
#include "DllField/FieldEvActor.h"
#include "proto/sub_DllField_00000BD0.h"

extern "C" s32 sub_DllField_0004A074(FieldEventState *self) {
    FieldEvActor *actor = sub_DllField_00000BD0(self->m_0);
    if (actor != 0) {
        bool flag = actor->m_1d8;
        f32 now = 0.0f;
        f32 end;
        if (!flag) {
            end = 0.0f;
        } else {
            end = actor->m_1c;
            now = actor->m_14;
        }
        if (end - 1.0f <= now) {
            if (self->m_c + 1 >= 0) {
                self->m_c++;
            }
            return 1;
        }
        return 2;
    }
    return 2;
}
