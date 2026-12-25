//@flags: fpreg
//! DllField:0x000E1DF8 sub_DllField_000E1DF8
#include "types.h"
#include "DllField/FieldMoveActorModel.h"
#include "DllField/FieldSysChain.h"
#include "DllField/sub_DllField_00000B10.h"
#include "DllField/sub_DllField_00000B20.h"
#include "DllField/FieldMoveProbe.h"
#include "proto/sub_DllField_00000DF0.h"
#include "DllField/sub_DllField_00000DF8.h"
#include "DllField/FieldTurnStep.h"
extern "C" u32 sub_DllField_00066028(void *input, void *obj, FieldMgr164 *item, Unk_sub_DllField_00066028_Arg3 *state);
static __forceinline u32 Call1(void * a0, FieldMgr164 * const &a2, Unk_sub_DllField_00066028_Arg3 * a3, void * a1) { return sub_DllField_00066028(a0, a1, a2, a3); }
extern "C" void sub_DllField_000E1DF8(void *self, FieldMoveKeyWork *work)
{
    FieldMoveActor *actor = work->m_0;
    FieldMgr48 *mgr = actor->m_8b4->m_10;
    mgr->Get164();
    void *input = sub_DllField_00000B20((Unk_InputDeviceSet *)(mgr->Get14C()), 0);
    void *obj = sub_DllField_00000B10((Unk_InputDeviceSet *)(mgr->Get14C()), 0);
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
        dir = 3;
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
        dir = 2;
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
        dir = 1;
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
        dir = 0;
        break;
    default:
        if (sub_DllField_00000DF0(actor)) {
            FieldMoveActor * fieldMoveActor = actor;  // needed for the match
            sub_DllField_00001380(fieldMoveActor, 1, sub_DllField_00000C30(actor));
        }
        return;
    }
    if (sub_DllField_00000DF8(actor, dir, 0)) {
        sub_DllField_00001380(actor, 1, dir);
    } else {
        sub_DllField_00001380(actor, 0x13, dir);
    }
}
