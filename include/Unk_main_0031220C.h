#ifndef UNK_MAIN_0031220C_H
#define UNK_MAIN_0031220C_H

#include "types.h"

// g6t1186: resource with self-relative offsets (nw::ut style), seen from 0x0031220C. Names unknown.
struct Unk_31220C_Offset {
    s32 m_offset;
    const void *GetPtr() const {
        return m_offset != 0 ? reinterpret_cast<const u8 *>(this) + m_offset : 0;
    }
};

struct Unk_31220C_Sub {
    u32 m_0[2];
    Unk_31220C_Offset m_8;
};

struct Unk_31220C_Res {
    u32 m_0;
    u32 m_4[69];
    Unk_31220C_Offset m_118;
    Unk_31220C_Offset m_11C;
};

struct Unk_31220C_Owner {
    Unk_31220C_Res *m_0;
};

struct Unk_31220C_Ref {
    const void *m_p;
};

extern "C" void sub_main_0030E580(Unk_31220C_Ref *ref);

#endif
