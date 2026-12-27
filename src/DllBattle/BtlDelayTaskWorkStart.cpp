//@flags: fpreg
//~ DllBattle:0x00088480 sub_DllBattle_00088480
#include "types.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/Unk_DllBattle_CmdTasks.h"
#include "DllBattle/EffectCommand.h"
#include "DllBattle/sub_DllBattle_0007466C.h"
#include "DllBattle/sub_DllBattle_00074614.h"

extern "C" void sub_DllBattle_000822BC(BtlTask *task, BtlDelayTaskWork *work);

static __forceinline void Body(Unk_DllBattle_Stream *reader, Unk_DllBattle_vtable_000E57E0 *view) {
    f32 sp0;
    f32 sp4;
    s32 sp8;
    sub_DllBattle_00000578(reader, &sp8, 1);
    sub_DllBattle_00000578(reader, &sp0, 1);
    sub_DllBattle_00000578(reader, &sp4, 1);
    BtlTaskMgr *mgr = view->field_194;
    int kHeld0 = 0;
    Unk_DllBattle_ActorBase *model;
    {
        Unk_DllBattle_ActorBase *rc = sub_DllBattle_00074614(view, sub_DllBattle_0007466C(view, sp8, kHeld0, kHeld0));
        model = rc;
    }
    f32 fx = sp0;
    f32 fy = sp4;
    s8 z0 = 0;
    s8 z1 = 0;
    BtlDelayTaskWork *work = AddBtlTask(mgr, sub_DllBattle_000822BC);
    s32 zero = 0;
    s8 z0_in = z0;
    work->m_model = model;
    work->m_cf = fx;
    work->m_10f = fy;
    work->m_14 = z0_in;
    work->m_15 = z1;
    work->m_step = zero;
}
extern "C" void sub_DllBattle_00088480(Unk_DllBattle_Stream *reader, Unk_DllBattle_vtable_000E57E0 *view) {
    Body(reader, view);
}
