//@flags: fpreg
//! DllBattle:0x000474D8 sub_DllBattle_000474D8
#include "DllBattle/BtlSendOutTask.h"
typedef Unk_DllBattle_vtable_000E57E0 View;
typedef Unk_DllBattle_ActorBase ActorBase;
extern "C" {
void sub_DllBattle_00000180(void *dst, u32 size, u32 value);
bool sub_DllBattle_00000230();
void sub_DllBattle_0005BD24(View *view, u32 a, u32 b);
void sub_DllBattle_00082354(void *task, void *work);
}
static __forceinline bool HasOwnEntrance(u32 trainer) {
    return trainer == 0xAE || trainer == 0xB2 || trainer == 0xC2 || trainer == 0xC3 || trainer == 0xC4 || trainer == 0xC5
        || trainer == 0xC6 || trainer == 0xC8 || trainer == 0xC9 || trainer == 0xCA || trainer == 0xCB || trainer == 0xCC
        || trainer == 0xCD || trainer == 0xCE || trainer == 0xCF || trainer == 0x111 || trainer == 0x112 || trainer == 0x113
        || trainer == 0x114 || trainer == 0x115 || trainer == 0x10C || trainer == 0xDD;
}
extern "C" s32 sub_DllBattle_000474D8(View *view) {
    switch (view->m_6c0) {
    case 0:
        view->m_6c0++;
        break;
    case 1:
        view->m_7 = 0;
        view->m_6c0++;
        view->m_6b8 = 0;
        break;
    case 2:
        if (static_cast<BtlSceneLoader *>(static_cast<void *>(view->field_444))->m_c->m_8 == 0 && static_cast<BtlTaskMgr *>(view->field_194)->m_busy == 0) {
            sub_DllBattle_0005BD24(view, 0, 1);
            view->m_6c0++;
            view->m_6b8 = 0;
        }
        break;
    case 3:
        if (sub_DllBattle_00000230()) {
            view->m_6c0 = 10;
            view->m_6b8 = 0;
        }
        if (view->m_448 != 0) {
            Vec3 position;
            view->m_118[1]->vf39("pSphere1", &position, 0);
            static_cast<ActorBase *>(view->m_448)->vf3(&position);
        }
        break;
    case 10: {
        BtlSendOutParam param;
        sub_DllBattle_00000180(param.m_pos, 5, 0xff);
        if (view->vf25() == 2) {
            param.m_14 = 0;
        } else {
            param.m_14 = 1;
        }
        switch (view->vf25()) {
        case 0:
            param.m_pos[0] = 1;
            break;
        case 1:
            param.m_pos[0] = 1;
            param.m_pos[1] = 3;
            break;
        case 2:
        case 3:
            param.m_pos[0] = 1;
            param.m_pos[1] = 3;
            param.m_pos[2] = 5;
            break;
        case 4:
            param.m_pos[0] = 1;
            param.m_pos[1] = 2;
            param.m_pos[2] = 3;
            param.m_pos[3] = 4;
            param.m_pos[4] = 5;
            break;
        }
        param.m_noBall = 1;
        param.m_enemy = 0;
        param.m_trainer[0] = 0;
        param.m_trainer[1] = 0;
        param.m_13 = 0;
        param.m_quick = view->vf60();
        param.m_11 = HasOwnEntrance(view->vf40(1)) ? true : false;
        BtlSendOutWork *work = AddBtlTask<BtlSendOutWork>(static_cast<BtlTaskMgr *>(view->field_194), sub_DllBattle_00082354);
        work->m_step = 0;
        work->m_param = param;
        view->m_6c0++;
        break;
    }
    case 11:
        if (static_cast<BtlTaskMgr *>(view->field_194)->m_count == 0) {
            return 1;
        }
        break;
    }
    return 0;
}
