#ifndef UNK_MORPH_002E81AC_H
#define UNK_MORPH_002E81AC_H
#include "types.h"
#include "Vec3.h"

// vertex morph applied by 0x002E81AC: a double-buffered stream mesh and the anim list that writes it

struct Unk_Morph;
struct Unk_MorphCtx;

struct Unk_MorphCapacity {
    u32 m_capacity : 30;
    u32 m_mode : 2;      // 1: the array may grow
};

struct Unk_MorphFlagArray {
    u32 m_00;
    u32 *m_04;
    u32 m_08;
    union {
        u32 m_0C;
        Unk_MorphCapacity m_size;
    };
};

struct Unk_MorphCtx {
    u8 m_00[8];
    Unk_MorphFlagArray m_08;
    u8 m_18[0x24];
    Vec3 *m_3C;
};

struct Unk_MorphAnim {
    u8 m_00[5];
    u8 m_05;
    u16 m_06;
    u32 m_08;        // stream slot
    u32 m_0C;
    union {
        struct {
            f32 m_10;
            Vec3 m_14;
        } m_dir;
        Vec3 m_vec;
    } u;
};

typedef void (*Unk_MorphFunc)(Unk_MorphCtx *ctx, Unk_Morph *self, const Unk_MorphAnim *&anim, f32 prevFrame, f32 frame);

struct Unk_MorphEntry {
    u32 m_00;
    const Unk_MorphAnim *m_04;
    union {
        Unk_MorphFunc m_func;
        u32 m_param;
    } m_08;
    u32 m_0C;        // kind
    Vec3 *m_10[2];
    u32 m_18;        // flags
};

struct Unk_MorphSub {
    u8 m_00[0x30];
    u8 m_30;
};

struct Unk_MorphMesh {
    u8 m_00[0xC8];
    s32 m_C8;
    s32 m_CC;
    u8 m_D0;              // current buffer bank
    s8 m_D1[16];
    u8 m_E1[3];
    void *m_E4[16][2];
    u32 m_164[16];
    u16 m_1A4;
    u16 m_1A6;
    u32 m_1A8;
    Unk_MorphSub *m_1AC;
    u8 m_1B0[0xC];
    s32 m_1BC;

    void *GetBuffer(u32 slot) {
        int b = 0;
        if (!m_D1[slot])
            return 0;
        if (m_D0 != 0)
            b = 1;
        return m_E4[slot][b];
    }
    void *GetPrevious(u32 slot) {
        int b = 1;
        if (!m_D1[slot])
            return 0;
        if (m_D0 != 0)
            b = 0;
        return m_E4[slot][b];
    }
};

struct Unk_MorphShapeInfo {
    u8 m_00[4];
    u8 m_04;
};

struct Unk_MorphResource {
    u32 m_00;        // type bits
    u8 m_04[0x40];
    s32 m_44;        // self-relative offset of Unk_MorphShapeInfo
};

struct Unk_MorphTime {
    u8 m_00[0x254];
    f32 m_254;
    f32 m_258;
};

struct Unk_Morph {
    u8 m_00[8];
    Unk_MorphResource *m_08;
    Unk_MorphTime *m_0C;
    u8 m_10[0x3C];
    Unk_MorphMesh *m_4C;
    u8 m_50[0x18];        // m_50: passed by address to the evaluators
    Unk_MorphEntry *m_68;
    Unk_MorphEntry *m_6C;
    u8 m_70[0x1C];
    u8 m_8C;
};
#endif
