//@flags: fpreg
//! 0x003CF52C sub_main_003CF52C
#include "types.h"
#include "Unk_Path003CF52C.h"

extern "C" bool sub_main_003CF0A8(Unk_Path003CF52C *path);

static __forceinline void Set(Unk_PathNode003CF52C *node, u8 state, const GridPoint & pos, u32 cost, u8 dir, Unk_PathNode003CF52C *parent) {
    node->m_00 = state;
    node->m_04 = pos;
    node->m_0C = cost;
    node->m_10 = dir;
    node->m_14 = parent;
}

static __forceinline Unk_PathNode003CF52C *Push(Unk_Path003CF52C *path, GridPoint pos, u8 dir, u32 cost, Unk_PathNode003CF52C *parent) {
    if (path->m_28 < path->m_24) {
        Unk_PathNode003CF52C *node = &path->m_2C[path->m_28];
        Set(node, 2, pos, cost, dir, parent);
        if (path->m_28 < path->m_24) {
            path->m_28++;
        }
        return node;
    }
    return 0;
}

static __forceinline void Start(Unk_Path003CF52C *path, GridPoint pos, const u8 &dir) {
    Push(path, pos, dir, 0, 0);
}

// runs the whole search; true if the goal was reached
extern "C" bool sub_main_003CF52C(Unk_Path003CF52C *path) {
    if (path->IsOpen(path->m_1C.x, path->m_1C.y)) {
        Start(path, path->m_14, 9);
        path->m_38 = 0;
        path->m_30 = path->m_2C;
        for (s32 i = 0; i != -1; i++) {
            if (sub_main_003CF0A8(path)) {
                break;
            }
        }
        return path->m_34 != 0;
    }
    return false;
}
