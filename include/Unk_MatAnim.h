#ifndef UNK_MATANIM_H
#define UNK_MATANIM_H

#include "types.h"
#include "Unk_KeyLerp.h"

// Guessed names: a material animation track writes one parameter of a 0x154-byte material state.

struct Unk_MatVec2 {
    f32 x;
    f32 y;
};

struct Unk_MatTexXf {
    Unk_MatVec2 m_scale;  // +0
    f32 m_rotate;         // +8
    Unk_MatVec2 m_trans;  // +c
    u32 m_14;
};

// work buffer of the vector and colour tracks
union Unk_MatValue {
    f32 m_f[4];
    Unk_MatVec2 m_vec2;
};

struct Unk_MatTexRef {
    u32 m_addr;
    u32 m_size;
};

// one entry of the texture table that a texture track selects
struct Unk_MatTexEntry {
    Unk_MatTexRef m_ref[3];  // +0
    u8 m_format;             // +18

    bool IsFormatC() const
    {
        if (m_format == 0xc) {
            return true;
        }
        return false;
    }
};

// the texture part of the state, at +0x54
struct Unk_MatTexState {
    u8 m_00[0x98];
    Unk_MatTexXf m_xf[3];       // +98 (state +ec)
    u8 m_e0[0xe8 - 0xe0];
    Unk_MatTexRef m_tex[3];     // +e8 (state +13c)

    void SetScale(int n, const Unk_MatVec2 &v) { m_xf[n].m_scale = v; }
    Unk_MatTexXf *GetXf(int n) { return &m_xf[n]; }
    void SetRotate(int n, f32 v) { m_xf[n].m_rotate = v; }
    void SetTrans(int n, const Unk_MatVec2 &v) { m_xf[n].m_trans = v; }
};

struct Unk_MatState {
    u8 m_00[2];
    u8 m_flags;                 // +2 one bit per texture unit
    u8 m_03[0x54 - 3];
    Unk_MatTexState m_texState; // +54

    void SetTexture(int n, bool alpha, const Unk_MatTexRef &ref)
    {
        SetTexture(n, ref.m_addr, ref.m_size, alpha);
    }

    void SetFormat(int n, u8 format, const Unk_MatTexRef &ref)
    {
        bool alpha = format == 0xc;
        m_texState.m_tex[n] = ref;
        if (alpha) {
            m_flags |= 1 << n;
        } else {
            m_flags &= ~(1 << n);
        }
    }

    void SetFormat(int n, u8 format, u32 addr, u32 size)
    {
        SetTexture(n, addr, size, format == 0xc);
    }

    void SetEntry(int n, const Unk_MatTexEntry *tex)
    {
        bool alpha = tex->IsFormatC();
        SetTexture(n, tex->m_ref[n].m_addr, tex->m_ref[n].m_size, alpha);
    }

    void SetTexture(int n, u32 addr, u32 size, bool alpha)
    {
        m_texState.m_tex[n].m_addr = addr;
        m_texState.m_tex[n].m_size = size;
        if (alpha) {
            m_flags |= 1 << n;
        } else {
            m_flags &= ~(1 << n);
        }
    }
};

union Unk_MatElem {
    f32 m_value;
    Unk_KeyAnim *m_anim;
};

struct Unk_MatTrack {
    u8 m_00[4];
    u16 m_target;  // +4
    u16 m_type;    // +6 0 float, 2 vector, 5 colour, 6 texture
    u32 m_flags;   // +8 bit k: element k is constant; bit 8+k: element k is not animated
    Unk_MatElem m_elem[4];  // +c
};

struct Unk_MatAnim {
    u8 m_00[0xc];
    Unk_MatTrack **m_tracks;  // +c
    u32 m_trackCount;         // +10
};

#endif
