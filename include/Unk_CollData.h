#ifndef UNK_COLLDATA_H
#define UNK_COLLDATA_H

#include "types.h"
#include "Vec3.h"

// Chunked collision-tree file read by sub_main_0048667C ('coll' chunks, 'term' ends the list). Names are guesses.
struct Unk_CollBox {
    Vec3 min;
    Vec3 max;
    // the first five floats are loaded before the stores
    Unk_CollBox &operator=(const Unk_CollBox &o)
    {
        f32 a = o.min.x; f32 b = o.min.y; f32 c = o.min.z; f32 d = o.max.x; f32 e = o.max.y;
        min.x = a; min.y = b; min.z = c; max.x = d; max.y = e; max.z = o.max.z;
        return *this;
    }
};

struct Unk_CollLeaf {
    u32 m_0;
    u32 m_4;
};

struct Unk_CollChunk {
    u32 magic;
    u32 size; // bytes after the 0x10 byte chunk header
    u32 m_8;
    u32 m_C;
    s32 depth;
    s32 numX;
    s32 numY;
    s32 numZ;
    Unk_CollBox boxes[1];
};

struct Unk_CollBounds {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

struct Unk_CollTree {
    s32 m_0; // depth
    s32 m_4; // numX
    s32 m_8; // numY
    s32 m_C; // numZ
    s32 m_10; // children per node
    Unk_CollBox m_14;
    Unk_CollBounds m_2C;
    const Unk_CollBox *m_38;
    const Unk_CollBox *m_3C; // first leaf box
    const Unk_CollLeaf *m_40;
};

#endif
