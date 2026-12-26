//@flags: fpreg
//! DllField:0x000657F4 sub_DllField_000657F4
#include "types.h"
#include "DllField/Unk_DllField_Turn_000657F4.h"
#include "proto/sub_DllField_00001380.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" s32 sub_DllField_0008201C(FieldMoveActor *actor, u32 a, u32 b, u32 c, u32 d, u8 *out, u8 *flags);

extern "C" s32 data_DllField_000F4970[];
extern "C" u32 data_DllField_000F6E04[];

static __forceinline bool Ask1(u32 kind) {
    if (kind < 8) {
        return true;
    }
    return false;
}

static __forceinline u32 Remap(u32 kind, const u8 *table)
{
    if (Ask1(kind)) {
        u32 i = data_DllField_000F6E04[1] + data_DllField_000F6E04[kind];
        if (i >= 8) {
            i -= 8;
        }
        return table[i];
    }
    sub_DllField_00000330(0, 0, 0);
    return kind;
}

static __forceinline u32 Call1(const s32 &a0) { return sub_DllField_00000BF8(a0); }
extern "C" void sub_DllField_000657F4(s32 arg0, u32 kind, s32 canFlip, Unk_DllField_Turn_000657F4 * self) {
    if (kind != 3 && kind != 2) {
        sub_DllField_00000330(0, 0, 0);
        return;
    }
    FieldMoveActor *actor = self->m_00;
    Unk_DllField_TurnState_000657F4 &state = self->m_0c;
    u8 next;
    if (state.m_08 > 0) {
        state.m_08--;
    } else {
        u8 flags;
        state.m_08 = data_DllField_000F4970[Call1(1)];
        const u8 *table = reinterpret_cast<const u8 *>(&data_DllField_000F4970[0x20]);
        if (state.m_04 != 0) {
            kind = Remap(kind, table);
        }
        const u8 * h0 = table;
        FieldMoveActor * h1 = actor;
        FieldMoveActor * h3 = h1;
        if (sub_DllField_0008201C(h3, state.m_00, kind, 0, 0, &next, &flags) != 0) {
            if (flags == 0) {
                u8 nextByte = next;
                state.m_00 = nextByte;
                sub_DllField_00001380(h3, 0xD, nextByte);
                return;
            }
            if (canFlip != 0 && (flags & 1)) {
                state.m_04 = !state.m_04;
                state.m_00 = Remap(next, h0);
            } else if (flags == 4) {
                u32 dir = next;
                if (sub_DllField_00000C30(h3) != dir) {
                    sub_DllField_00001380(h3, 0x1D, dir);
                    return;
                }
            }
        }
    }
    FieldMoveActor * h2 = actor;
    sub_DllField_00001380(h2, 1, sub_DllField_00000C30(h2));
    return;
}
