//@flags: fpregO2
//! DllBattle:0x00081C30 sub_DllBattle_00081C30 //@flags: O2
#include "types.h"
#include "DllBattle/BtlSendOutTask.h"
#include "DllBattle/Unk_DllBattle_ArgReader.h"

extern "C" void sub_DllBattle_0007F83C(void *task, void *work);

static __forceinline void SetDelayDelete(BtlDelayDeleteWork *work, Unk_DllBattle_FxLink **slot, s32 delay) {
    work->m_delay = delay;
    work->m_slot = slot;
}
static __forceinline BtlTaskWork *NewTask(BtlTaskMgr *mgr) {
    BtlTask *task = sub_DllBattle_00000CB0(mgr->m_4, &sub_DllBattle_0007F83C, sizeof(BtlDelayDeleteWork), 15);
    if (task == 0) {
        sub_DllBattle_000003B8(0, 0, 0);
    }
    mgr->m_count++;
    return task->m_work;
}
static __forceinline void AddDelayDelete(BtlTaskMgr *mgr, Unk_DllBattle_FxLink **slot, s32 delay) {
    BtlDelayDeleteWork *work = static_cast<BtlDelayDeleteWork *>(NewTask(mgr));
    work->m_mgr = mgr;
    work->m_view = mgr->m_view;
    SetDelayDelete(work, slot, delay);
}

extern "C" void sub_DllBattle_00081C30(void *self, Unk_DllBattle_FxObj *obj, const Unk_DllBattle_ArgCtx *c) {
    AddDelayDelete(reinterpret_cast<BtlTaskMgr *>(obj->m_194), &obj->m_418[c->m_c], 0);
}
