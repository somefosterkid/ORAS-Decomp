#ifndef INCLUDE_MAIN_UNK_MAIN_COLLTREE_0048078C_H
#define INCLUDE_MAIN_UNK_MAIN_COLLTREE_0048078C_H
// Collision tree of a map model, read from the file's "coll" chunk (0x004809CC finds it, 0x0048078C reads it).
// Unk_sub_main_00480A2C is the same object as its constructor clears it (five words, three vectors, three words);
// with the typed members the constructor's two copies no longer match, so that view stays for them.
// Names are guesses from what the code does.
#include "types.h"
#include "Vec3.h"

// one box of the tree, 0x20 bytes
struct Unk_CollBox_0048078C {
    Vec3 m_min;
    f32 m_0c;
    Vec3 m_max;
    f32 m_1c;
};

// entry behind the boxes, one for each cell of the last level, 8 bytes
struct Unk_CollLeaf_0048078C {
    u32 m_0;
    u32 m_4;
};

// the chunk: tag, size and two more words, then the grid; the boxes of all levels follow the grid
struct Unk_CollChunk_0048078C {
    u32 m_tag;
    u32 m_size;
    u32 m_08;
    u32 m_0c;
};
struct Unk_CollGrid_0048078C {
    s32 m_levelNum;
    s32 m_x;
    s32 m_y;
    s32 m_z;
};

struct Unk_CollTree_0048078C {
    s32 m_levelNum;
    s32 m_x;
    s32 m_y;
    s32 m_z;
    s32 m_cellNum;                          // +0x10, m_x * m_y * m_z: children of one box
    Vec3 m_min;                             // +0x14, around the boxes of the first level
    Vec3 m_max;                             // +0x20
    Vec3 m_2C;
    const Unk_CollBox_0048078C *m_boxes;    // +0x38
    const Unk_CollLeaf_0048078C *m_leaves;  // +0x3c, behind the boxes of all levels
    const Unk_CollLeaf_0048078C *m_end;     // +0x40, behind the leaves
};

#endif
