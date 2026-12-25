#ifndef INCLUDE_MAIN_UNK_EDGEDRAW_H
#define INCLUDE_MAIN_UNK_EDGEDRAW_H

#include "types.h"
#include "MathTypes.h"
#include "Unk_ResNameSet_g6t1366.h"
#include "proto/sub_001452B4.h"

// Classes read by the edge-map draw callback 0x00385170 (vtable 0x005DDD00, slot 3). Offsets only.

// A user-data entry: 0xc bytes, found by name in a material's set.
struct Unk_ResSetItem {
    u8 m_0[4];
    u8 m_type;          // +0x4: 1 for floats
    u8 m_5;
    u16 m_count;        // +0x6
    const f32 *m_values;  // +0x8
};

extern "C" u8 data_005DDA30[];  // vtable of the user-data view

// The two-word view over a user-data entry that 0x004C9988 reads.
struct Unk_ResKey {
    const char *m_name;
    Unk_ResKey(const char *name) : m_name(name) {}
};

struct Unk_UserDataView {
    const u8 *m_vtbl;
    const Unk_ResSetItem *m_data;
};

struct Unk_EdgeMaterialRes {
    u8 m_0[0x10c];
    Unk_ResNameSet *m_10c;
};

struct Unk_EdgeMesh {
    Unk_EdgeMaterialRes *m_0;
    u8 m_4[0x28];
};

struct Unk_EdgeModelRes {
    u8 m_0;
    u8 m_1[0x33];
    Unk_EdgeMesh *m_34;
};

// The render state of one material (0x174 bytes).
struct Unk_EdgeMaterial {
    u8 m_0[0xd8];
    u32 m_d8;
    u8 m_dc[7];
    u8 m_e3;
    u32 m_e4;
    u8 m_e8;
    u8 m_e9;
    u8 m_ea;
    u8 m_eb;
    union {
        u32 m_ec;
        u8 m_ecDirty;
        struct {
            u32 dirty : 8;
            u32 test : 1;
            u32 ref : 7;
            u32 pad16 : 4;
            u32 write : 1;
            u32 pad21 : 11;
        } m_ecBits;
    };
    u32 m_f0;
    u32 m_f4;
    u8 m_f8[0x18];
    u32 m_110;
    u8 m_114;
    u8 m_115[0x5f];

    void SetTest(bool on) {
        u32 v = on ? m_ec | 0x100 : m_ec & ~0x100;
        m_ec = v;
        m_ecDirty = v | 1;
        m_f4 = (m_f4 & ~4) | ((m_ec >> 6) & 4);
    }
    void SetWrite(bool on) {
        u32 v = on ? m_ec | 0x100000 : m_ec & ~0x100000;
        m_ec = v;
        m_ecDirty = v | 2;
        m_f4 = m_ecBits.write ? m_f4 | 8 : m_f4 & ~8;
    }
    void SetRef(u32 ref) {
        u32 v = (m_ec & ~0xfe00) | ((ref << 9) & 0xfe00);
        m_ec = v;
        m_ecDirty = v | 1;
        m_f4 = (m_f4 & ~4) | ((m_ec >> 6) & 4);
    }
    void SetEnable(bool on) {
        m_e8 = on ? 1 : 0;
        m_e4 |= 1;
    }
    void SetKind(u8 kind) {
        m_e9 = kind;
        m_e4 |= 1;
    }
    void SetAlpha(u8 alpha) {
        m_ea = (u8)(alpha * 255.0f);
        m_e4 |= 1;
    }
    void SetColor(u8 color) {
        m_114 = color;
        m_110 |= 1;
    }
};

struct Unk_EdgeMeshMask {
    u32 m_0;
    u8 m_4[0xc];
};

struct Unk_EdgeModel {
    u8 m_0[0x28];
    Unk_EdgeModelRes *m_28;
    u8 m_2c[0x40];
    Unk_EdgeMaterial *m_6c;
    u8 m_70[0x10];
    Unk_EdgeMeshMask *m_80;
    Mtx34 m_84;
    Mtx34 m_b4;
};

struct Unk_EdgeContext {
    u8 m_0[0x94];
    u32 m_94;
    void Set94(u32 value);  // armlink put the body at the calls (src/main/removed/Unk_EdgeContext.cpp)
};

const Mtx34 *sub_0017A428();
extern "C" s32 sub_main_004C9988(Unk_UserDataView *view, s32 index);
extern "C" void sub_main_003990E0(Unk_EdgeModel *model, s32 a1, s32 a2, Unk_EdgeModel *src, s32 mesh, s32 channel);
extern "C" void sub_main_00396D84(Unk_EdgeModel *model, u32 a1, Unk_EdgeContext *ctx, s32 a3, s32 a4);

#endif
