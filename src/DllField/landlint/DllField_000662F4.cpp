//! DllField:0x000662F4 sub_DllField_000662F4
#include "types.h"
#include "DllField/Unk_DllField_Turn_000662F4.h"
#include "proto/sub_DllField_00001380.h"
#include "DllField/FieldMonMessage.h"
#include "DllField/FieldMoveProbe.h"

extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" s32 sub_DllField_0008201C(FieldMoveActor *actor, u32 a, u32 b, u32 c, u8 d, u8 *out, u8 *flags);

extern "C" s32 data_DllField_000F4974[];

extern "C" void sub_DllField_000662F4(Unk_DllField_Turn_000662F4 *self, u32 kind, s32 running)
{
    if (kind != 3 && kind != 2) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    Unk_DllField_TurnState_000662F4 &state = self->m_0c;
    FieldMoveActor *const actor = self->m_00;
    u8 next;
    if (self->m_0c.m_01 > 0) {
        state.m_01--;
    } else {
        u8 flags;
        state.m_01 = data_DllField_000F4974[sub_DllField_00000BF8(1)];
        s32 command = running ? 0xA6 : 0xD;
        if (sub_DllField_0008201C(actor, state.m_00, kind, 1, running, &next, &flags) != 0) {
            if (flags == 0) {
                u32 dir = next;
                state.m_00 = dir;
                sub_DllField_00001380(actor, command, dir);
                return;
            }
            if (flags == 4) {
                if (running) {
                    if (sub_DllField_00000C30(actor) != next) {
                        sub_DllField_00001380(actor, 7, next);
                        return;
                    }
                } else {
                    u32 dir = next;
                    if (sub_DllField_00000C30(actor) != dir) {
                        sub_DllField_00001380(actor, 0x1D, dir);
                        return;
                    }
                }
            }
        }
    }
    sub_DllField_00001380(actor, 1, sub_DllField_00000C30(actor));
}
