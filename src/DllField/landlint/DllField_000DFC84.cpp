//! DllField:0x000DFC84 sub_DllField_000DFC84
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldSysChain.h"
#include "DllField/FieldTrainerEye.h"
#include "proto/sub_DllField_00000BD0.h"
#include "DllField/sub_DllField_00002408.h"
#include "DllField/sub_DllField_00005B68.h"
#include "DllField/sub_DllField_00005B70.h"

extern "C" void sub_DllField_000DFC84(void *, FieldMoveCodeWork *work) {
    sub_DllField_00000BD0(work->m_0);
    FieldMoveActor *actor = work->m_0;
    sub_DllField_00000BD0(actor);
    u8 *flags;
    if (sub_DllField_00002408(actor) == 0x34 &&
        (sub_DllField_00005B68(actor) == 0 ||
         (flags = actor->m_8b4->m_4->m_0->m_eventFlags,
          sub_DllField_00000D88(flags, sub_DllField_000013C8(actor) + 0x400 + 0x2CC) != 0))) {
        sub_DllField_00005B70(actor, 0);
    }
}
