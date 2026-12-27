//@flags: fpreg
//! 0x003CF0A8 sub_main_003CF0A8
#include "types.h"
#include "Unk_Path003CF52C.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" bool sub_main_003CF618(const Unk_Path003CF52C *path, const GridPoint *pos, u8 dir);

static __forceinline bool IsVisited(const Unk_Path003CF52C *path, s32 x, s32 y) {
    for (u32 i = 0; i < path->m_24; i++) {
        const Unk_PathNode003CF52C &node = path->m_2C[i];
        s32 nodeX = node.m_04.x;
        s32 nodeY = node.m_04.y;
        if (nodeX == x && nodeY == y) {
            return path->m_2C[i].m_00 != 0;
        }
    }
    return false;
}

static __forceinline bool IsOutside(const Unk_Path003CF52C *path, s32 x, s32 y) {
    return x < 0 || y < 0 || x >= path->m_0C.w || y >= path->m_0C.h;
}

static __forceinline bool IsGoal(const Unk_Path003CF52C *path, s32 x, const s32 &y) {
    return x == path->m_1C.x && y == path->m_1C.y;
}

static __forceinline Unk_PathNode003CF52C *Push(Unk_Path003CF52C *path, const GridPoint &pos, u32 cost, u8 dir, Unk_PathNode003CF52C *parent) {
    if (path->m_28 < path->m_24) {
        Unk_PathNode003CF52C *node = &path->m_2C[path->m_28];
        node->Set(2, pos, cost, dir, parent);
        if (path->m_28 < path->m_24) {
            path->m_28++;
        }
        return node;
    }
    return 0;
}

static __forceinline Unk_PathNode003CF52C *Open(Unk_Path003CF52C * const &path, GridPoint pos, u32 cost, const u8 &dir, Unk_PathNode003CF52C *parent) {
    return Push(path, pos, cost, dir, parent);
}

static __forceinline bool Ask1(GridPoint next) {
    if (next.y >= 0) {
        return true;
    }
    return false;
}

extern "C" bool sub_main_003CF0A8(Unk_Path003CF52C *path) {
    s16 h0;
    GridPoint pos(path->m_30->m_04.x, path->m_30->m_04.y);
    GridPoint next = pos;
    switch (path->m_38) {
    case 0:
        next.y--;
        break;
    case 1:
        next.y++;
        break;
    case 2:
        next.x--;
        break;
    case 3:
        next.x++;
        break;
    case 4:
        next.x--;
        next.y--;
        break;
    case 5:
        next.x++;
        next.y--;
        break;
    case 6:
        next.x--;
        next.y++;
        break;
    case 7:
        next.x++;
        next.y++;
        break;
    default:
        sub_00126174(0, 0, 0);
        break;
    }
    s32 h1 = next.x;
    if (!IsVisited(path, h1, next.y) && h1 >= 0 && Ask1(next) && !IsOutside(path, h1, next.y) && !sub_main_003CF618(path, &pos, path->m_38)) {
        Unk_PathNode003CF52C * h2 = path->m_30;
        h0 = h2->m_0C;
        Unk_PathNode003CF52C *node = Open(path, next, h0 + 1, path->m_38, h2);
        if (node == 0) {
            return true;
        }
        if (IsGoal(path, h1, next.y)) {
            path->m_34 = node;
            return true;
        }
    }
    path->m_38++;
    if (path->m_38 >= 8) {
        u32 i;
        path->m_30->m_00 = 3;
        path->m_38 = 0;
        u32 best = -1;
        u32 min = best;
        for (i = 0; i < path->m_24; i++) {
            u32 cost;
            const Unk_PathNode003CF52C &node = path->m_2C[i];
            cost = node.m_0C;
            if (node.m_00 == 2 && cost < min) {
                best = i;
                min = cost;
            }
        }
        if (best == -1) {
            return true;
        }
        path->m_30 = &path->m_2C[best];
    }
    return false;
}
