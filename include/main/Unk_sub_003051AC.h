#ifndef UNK_SUB_003051AC_H
#define UNK_SUB_003051AC_H

#include <new>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_Obj17C.h"

// self-relative offset to a resource block (0 = none)
struct Unk_ResOffset003051AC {
    s32 m_ofs;
    const u32 *Get() const {
        return m_ofs ? (const u32 *)((const u8 *)&m_ofs + m_ofs) : 0;
    }
};

struct Unk_ResHandle003051AC {
    const u32 *m_ptr;
};

struct Unk_ResShape003051AC {
    u8 m_0[0x14];
    Unk_ResOffset003051AC m_14;
    Unk_ResOffset003051AC m_18;
    s32 m_1c;
};

struct Unk_Streams003051AC {
    u8 m_0[0xD0];
    u8 m_d0;
    u8 m_d1[0x13];
    const f32 *m_e4[0x13][2];
    const f32 *GetStream(s32 attr) const {
        if (m_d1[attr]) {
            return m_e4[attr][m_d0 ? 1 : 0];
        }
        return 0;
    }
};

struct Unk_Node003051AC {
    u32 m_type;
    u8 m_4[0x4C];
    u8 m_50;
};

struct Unk_Model003051AC {
    u8 m_0[0x8C];
    Unk_Mtx34 m_8c;
};

struct Unk_Context003051AC {
    u8 m_0[8];
    const Unk_Node003051AC *m_8;
    const Unk_Model003051AC *m_c;
};

class Unk_Allocator003051AC {
public:
    virtual ~Unk_Allocator003051AC();
    virtual void *Alloc(u32 size, s32 align) = 0;
    virtual void Free(void *p) = 0;
};

struct Unk_PosArray003051AC {
    u32 m_0;
    Vec3 *m_data;
    u32 m_8;
    u32 m_cap;
};

struct Unk_IndexArray003051AC {
    Unk_Allocator003051AC *m_allocator;
    u16 *m_begin;
    u16 *m_end;
    u32 m_cap;

    bool Reserve(s32 n) {
        if ((m_cap >> 30) == 1 && m_allocator) {
            u16 *p = (u16 *)m_allocator->Alloc(n * sizeof(u16), 0x20);
            if (p) {
                s32 size = 0;
                u16 *src = m_begin;
                u16 *end = m_end;
                if (src != end) {
                    for (u16 *dst = p; src != end; ++src, ++dst) {
                        new (dst) u16(*src);
                    }
                    size = m_end - m_begin;
                }
                if (m_begin) {
                    m_allocator->Free(m_begin);
                }
                m_end = p + size;
                m_begin = p;
                m_cap = (m_cap & 0xC0000000) | n;
                return true;
            }
        }
        return false;
    }

    void Resize(s32 n) {
        if ((m_cap >> 30) == 1 && (s32)(m_cap & 0x3FFFFFFF) < n) {
            if (n < m_end - m_begin) {
                if (n < 0) {
                    n = 0;
                }
            } else if (!Reserve(n)) {
                n = m_cap & 0x3FFFFFFF;
            }
            m_end = m_begin + n;
        }
    }
};

struct Unk_Work003051AC {
    u8 m_0[8];
    Unk_PosArray003051AC m_pos;
    Unk_IndexArray003051AC m_index;
};

#endif
