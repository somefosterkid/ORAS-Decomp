//@flags: fpreg
//! DllField:0x00066A0C sub_DllField_00066A0C
#include "types.h"
#include "DllField/Unk_DllField_00066A0C.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllField_00000BF8(int range);
extern "C" u32 sub_DllField_00000C30(FieldMoveActor *actor);
extern "C" void sub_DllField_00001380(FieldMoveActor *actor, u32 code, u32 dir);
extern "C" s32 sub_DllField_000013D0(FieldMoveActor *actor);
extern "C" s32 sub_DllField_00002918(FieldMoveActor *actor);
extern "C" s32 sub_DllField_0004412C(u32 dir, const u8 *map, u8 kind);
extern "C" u32 sub_DllField_000803DC(const u8 *map, u8 kind, u32 dir);

extern s32 data_DllField_000F5650[];
extern s32 data_DllField_000F6E04[];

static __forceinline u32 DirDistance(u32 to, u32 from) {
    if (!(to < 8 && from < 8)) {
        sub_DllField_00000330(0, 0, 0);
        return 0;
    }
    s32 d = data_DllField_000F6E04[from] - data_DllField_000F6E04[to];
    if (d < 0) {
        d = -d;
    }
    if ((u32)d > 4) {
        d = 8 - d;
    }
    return d;
}

static __forceinline void StartMove(FieldMoveActor *actor, u32 dir, u32 code, u32 turnCode) {
    u32 use = code;
    if (sub_DllField_00002918(actor) != 0 && sub_DllField_00000C30(actor) != dir) {
        use = turnCode;
    }
    sub_DllField_00001380(actor, use, dir);
}

static __forceinline void Walk(Unk_DllField_00066A0C_Work *work, FieldMoveActor *actor, u32 dir) {
    if (work->m_6 != 0) {
        work->m_6--;
    } else {
        work->m_6 = data_DllField_000F5650[sub_DllField_00000BF8(4)];
        u32 next = sub_DllField_000803DC(work->m_0, work->m_4, dir);
        if (next == 9) {
            sub_DllField_00000330(0, 0, 0);
        } else if (dir != next) {
            u32 dist = DirDistance(next, dir);
            if (dist <= 2) {
                StartMove(actor, next, 0xF6, 0xFA);
            } else if (dist == 4) {
                switch (sub_DllField_0004412C(dir, work->m_0, work->m_4)) {
                default:
                    StartMove(actor, next, 0xF4, 0xFB);
                    break;
                case 3:
                    {
    u32 use = 0xF4;
    if (sub_DllField_00002918(actor) != 0 && sub_DllField_00000C30(actor) != next) {
        use = 0xFC;
    }
    sub_DllField_00001380(actor, use, next);
                    }
                    break;
                case 2:
                    StartMove(actor, next, 0xF4, 0xFD);
                    break;
                }
            } else {
                StartMove(actor, next, 0xF4, 0xFB);
            }
            return;
        }
    }
    sub_DllField_00001380(actor, 1, dir);
}

extern "C" void sub_DllField_00066A0C(Unk_DllField_00066A0C *self) {
    Unk_DllField_00066A0C_Work *work = &self->m_C;
    sub_DllField_000013D0(self->m_0);
    FieldMoveActor *actor = self->m_0;
    s32 h1_0 = sub_DllField_00000C30(actor);
    Unk_DllField_00066A0C_Work * h1_1 = work;
    Walk(h1_1, actor, h1_0);
}
