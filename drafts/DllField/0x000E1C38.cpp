//! DllField:0x000E1C38 sub_DllField_000E1C38
// twin of DllField:0x000E1DF8 sub_DllField_000E1DF8 (tools/g6/twinxfer.py, distance 0)
//@flags: fpreg
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldSysChain.h"
extern "C" void *sub_DllField_00000B10(void *input, s32 index);
extern "C" void *sub_DllField_00000B20(void *input, s32 index);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00000DF0(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00000DF8(FieldMoveActor *actor, u32 dir, s32 a);
extern "C" void sub_DllField_00001380(FieldMoveActor *actor, s32 code, u32 arg);
extern "C" u32 sub_DllField_00066028(void *input, void *obj, FieldMgr164 *item, Unk_sub_DllField_00066028_Arg3 *state);
static __forceinline u32 Call1(void * a0, FieldMgr164 * const &a2, Unk_sub_DllField_00066028_Arg3 * a3, void * a1) { return sub_DllField_00066028(a0, a1, a2, a3); }
extern "C" void sub_DllField_000E1C38(void *self, FieldMoveKeyWork *work)
{
    FieldMoveActor *actor = work->m_0;
    FieldMgr48 *mgr = actor->m_8b4->m_10;
    mgr->Get164();
    void *input = sub_DllField_00000B20(mgr->Get14C(), 0);
    void *obj = sub_DllField_00000B10(mgr->Get14C(), 0);
    Unk_sub_DllField_00066028_Arg3 *state = &work->m_c;
    u32 result = Call1(input, mgr->Get164(), state, obj);
    u32 dir;
    switch (result) {
    case 2:
        if (state->unk_0[3] == 1) {
            state->unk_0[3] = 0;
        } else if (state->unk_0[2] != 1) {
            state->unk_0[2] = 1;
        } else {
            sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
            return;
        }
        dir = 1;
        break;
    case 3:
        if (state->unk_0[2] == 1) {
            state->unk_0[2] = 0;
        } else if (state->unk_0[3] != 1) {
            state->unk_0[3] = 1;
        } else {
            sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
            return;
        }
        dir = 0;
        break;
    case 0:
        if (state->unk_0[1] == 1) {
            state->unk_0[1] = 0;
        } else if (state->unk_0[0] != 1) {
            state->unk_0[0] = 1;
        } else {
            sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
            return;
        }
        dir = 3;
        break;
    case 1:
        if (state->unk_0[0] == 1) {
            state->unk_0[0] = 0;
        } else if (state->unk_0[1] != 1) {
            state->unk_0[1] = 1;
        } else {
            sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
            return;
        }
        dir = 2;
        break;
    default:
        if (sub_DllField_00000DF0(actor)) {
            FieldMoveActor * arg1_0 = actor;
            sub_DllField_00001380(arg1_0, 1, sub_DllField_00000C30(actor));
        }
        return;
    }
    if (sub_DllField_00000DF8(actor, dir, 0)) {
        sub_DllField_00001380(actor, 1, dir);
    } else {
        sub_DllField_00001380(actor, 0x13, dir);
    }
}