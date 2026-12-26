//@flags: fpreg
//! 0x003CF618 sub_main_003CF618
#include "types.h"
#include "Unk_Path003CF52C.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);

static __forceinline s32 IsBlocked(const Unk_Path003CF52C *path, s32 x, s32 y) {
    s32 index = y * path->m_0C.w + x;
    if (!(index < path->m_0C.w * path->m_0C.h)) return true;
    if (index >= 0) {
        return path->m_00[index] != 0;
    }
    return true;
}

extern "C" s32 sub_main_003CF618(u8 dir, const GridPoint * pos, s32 arg0, const Unk_Path003CF52C * path) {
    u8 blocked = 0;
    switch (dir) {
    case 0:
        return IsBlocked(path, pos->x, pos->y - 1);
    case 1:
        const GridPoint * arg1_1 = pos;
        return IsBlocked(path, arg1_1->x, pos->y + 1);
    case 2:
        return IsBlocked(path, pos->x - 1, pos->y);
    case 3:
        return IsBlocked(path, pos->x + 1, pos->y);
    case 4:
        if (!IsBlocked(path, pos->x - 1, pos->y)) {
            blocked = IsBlocked(path, pos->x, pos->y - 1);
            if (!blocked) {
                return IsBlocked(path, pos->x - 1, pos->y - 1);
            }
            return blocked;
        }
        return true;
    case 5:
        if (!IsBlocked(path, pos->x + 1, pos->y)) {
            blocked = IsBlocked(path, pos->x, pos->y - 1);
            if (!blocked) {
                return IsBlocked(path, pos->x + 1, pos->y - 1);
            }
            return blocked;
        }
        return true;
    case 6:
        if (!IsBlocked(path, pos->x - 1, pos->y)) {
            blocked = IsBlocked(path, pos->x, pos->y + 1);
            if (!blocked) {
                return IsBlocked(path, pos->x - 1, pos->y + 1);
            }
            return blocked;
        }
        return true;
    case 7:
        if (!IsBlocked(path, pos->x + 1, pos->y)) {
            blocked = IsBlocked(path, pos->x, pos->y + 1);
            if (!blocked) {
                return IsBlocked(path, pos->x + 1, pos->y + 1);
            }
            return blocked;
        }
        return true;
    default:
        sub_00126174(0, 0, 0);
        return blocked;
    }
    return blocked;
}
