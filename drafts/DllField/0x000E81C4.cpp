//@flags: fpreg
//! DllField:0x000E81C4 sub_DllField_000E81C4
#include "types.h"
#include "DllField/FieldMoveProbe.h"

static __forceinline bool ProbeStep(FieldMoveQuery *query, FieldMoveActor *actor, s32 x, s32 y, u32 &v) {
    if (sub_DllField_0008F450(query, x, y) && sub_DllField_00000CB0(actor, query, &v)) {
        return !sub_DllField_00000D68(v);
    }
    return false;
}

static __forceinline u32 TurnLeft(u32 dir) {
    if (dir == 0) {
        return 2;
    } else if (dir == 1) {
        return 3;
    } else if (dir == 2) {
        return 1;
    } else {
        return 0;
    }
}

static __forceinline u32 TurnRight(u32 dir) {
    switch (dir) {
    case 0:
        return 3;
    case 1:
        return 2;
    case 2:
        return 0;
    default:
        return 1;
    }
}

extern "C" s32 sub_DllField_000E81C4(FieldMoveCtrl *self, FieldSlideHit *rec) {
    if (((FieldMoveWorld *) (self->m_34))->m_100->m_E54 != -1 && ((FieldMoveWorld *) (self->m_34))->m_100->m_FC8 == 1) {
        FieldMoveQuery start;
        FieldMoveQuery here;
        FieldMoveQuery front;
        FieldMoveQuery back;
        FieldMoveSides found;
        u32 v;
        FieldMoveSides open;
        FieldMoveQuery side;
        s32 out;
        FieldMoveStep rev;
        sub_DllField_00090314(&start, ((FieldMoveWorld *) (self->m_34))->m_10C->m_7C, ((FieldMoveWorld *) (self->m_34))->m_10C);
        u32 dir = sub_DllField_00075C1C(rec, self->m_C);
        FieldMoveStep fwd = { 0, 0 };
        FieldMoveStep turn = { 0, 0 };
        if (dir != 0) {
            if (dir == 1) {
                fwd.x = 1;
                turn.y = 1;
            } else if (dir == 2) {
                turn.x = -1;
                fwd.y = 1;
            } else if (dir == 3) {
                turn.x = 1;
                fwd.y = -1;
            } else {
                return 0;
            }
        } else {
            fwd.x = -1;
            turn.y = -1;
        }
        FieldMoveMapData *map = self->m_34->m_10C;
        FieldMoveGrid *grid = map->m_7C;
        sub_DllField_0008F6EC(&here, grid, map);
        sub_DllField_00000DC0(self->m_C, &here);
        sub_DllField_0008F6EC(&front, grid, map);
        sub_DllField_0008F50C(&front, &here);
        sub_DllField_0008F6EC(&back, grid, map);
        sub_DllField_0008F50C(&back, &here);
        FieldMoveSides zero = { { 0 } };
        found = zero;
        rev.x = -fwd.x;
        open = data_DllField_000F1000.m_4;
        s32 n = 0;
        rev.y = -fwd.y;
        do {
            if (open.m_side[0]) {
                open.m_side[0] = ProbeStep(&front, self->m_C, fwd.x, fwd.y, v);
            }
            if (open.m_side[1]) {
                open.m_side[1] = ProbeStep(&back, self->m_C, rev.x, rev.y, v);
            }
            for (s32 i = 0; i < 2; i++) {
                if (open.m_side[i] == 1) {
                    sub_DllField_0008F6EC(&side, grid, map);
                    if (i == 0) {
                        sub_DllField_0008F50C(&side, &front);
                    } else {
                        sub_DllField_0008F50C(&side, &back);
                    }
                    found.m_side[i] = ProbeStep(&side, self->m_C, turn.x, turn.y, v);
                }
            }
            if (found.m_side[0] || found.m_side[1]) {
                break;
            }
        } while (++n < 2);
        u32 ret = 0;
        u32 mode = 9;
        if (found.m_side[0] == 1 && found.m_side[1] == 0) {
            ret = 0xF;
            mode = TurnLeft(dir);
        } else if (found.m_side[0] == 0 && found.m_side[1] == 1) {
            ret = 0x10;
            {
                u32 rc = TurnRight(dir);
                mode = rc;
            }
        }
        if (sub_DllField_00002D90(sub_DllField_00000C30(self->m_C)) != mode && sub_DllField_00000C30(self->m_C) == dir && mode != 9) {
            if (!sub_DllField_00064698(self, mode, &out, &start, 0, 1)) {
                return ret;
            }
        }
    }
    return 0;
}
