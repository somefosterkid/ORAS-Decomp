#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_0031F574_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_0031F574_H
#include "types.h"
#include "Unk_ResNameSet_g6t1366.h"

// Offsets only; all names are placeholders.
struct Unk_0031F574_Entry {
    u8 m_0[0xc];
    const char *m_c;
};

extern "C" s32 sub_main_003024B4(const char *a, const char *b);

struct Unk_0031F574_Table {
    Unk_0031F574_Entry *m_0;
    u32 m_4;
    Unk_0031F574_Entry *Find(const char *name) const {
        if (name != 0) {
            Unk_0031F574_Entry *it = m_0;
            Unk_0031F574_Entry *end = it + m_4;
            while (it != end && sub_main_003024B4(it->m_c, name) != 0) {
                ++it;
            }
            if (it != m_0 + m_4) {
                return it;
            }
        }
        return 0;
    }
};

struct Unk_0031F574_Tex {
    u8 m_0[0x18];
    u8 m_18;
    u8 m_19;
};

struct Unk_0031F574_Shader;

template <class T>
struct Unk_0031F574_Set {
    T **m_0;
    u32 m_4[2];
    s32 Find(const char *name) const {
        return sub_main_004B9FBC(m_4, name, sub_main_002FF220(name));
    }
};

struct Unk_0031F574_Data {
    u8 m_0[0x18];
    Unk_0031F574_Set<Unk_0031F574_Shader> m_18;
    Unk_0031F574_Set<Unk_0031F574_Tex> m_24;
    Unk_0031F574_Set<Unk_0031F574_Table> m_30;
};

struct Unk_0031F574_Source {
    u8 m_0[0x30];
    Unk_0031F574_Data *m_30;
};

struct Unk_0031F574_Material {
    u8 m_0[8];
    Unk_0031F574_Shader *m_8;
    u8 m_c[0x80];
    Unk_0031F574_Entry *m_8c[6];
    u8 m_a4[0x30];
    const char *m_d4[6];
    const char *m_ec[6];
    const char *m_104;
};

struct Unk_0031F574_Layer {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u8 m_6[2];
    f32 m_8;
    u8 m_c;
    u8 m_d;
    u8 m_e;
    u8 m_f;
};

struct Unk_0031F574_Pair {
    u32 m_0[2];
};

struct Unk_0031F574_Item {
    Unk_0031F574_Material *m_0;
    Unk_0031F574_Tex *m_4;
    Unk_0031F574_Tex *m_8;
    Unk_0031F574_Tex *m_c;
    Unk_0031F574_Pair m_10;
    Unk_0031F574_Layer *m_18;
    const char *m_1c[3];
    u32 m_28;
};

struct Unk_0031F574_Owner {
    u8 m_0[0x34];
    Unk_0031F574_Item *m_34;
    u16 m_38;
};

struct Unk_0031F574_Unit {
    u8 m_0[8];
    u8 m_8;
    u8 m_9;
    u8 m_a;
    u8 m_b;
    u8 m_c;
    u8 m_d[3];
    f32 m_10;
    u8 m_14;
    u8 m_15;
    u8 m_16;
    u8 m_17;
    u8 m_18;
    u8 m_19;
    u8 m_1a[2];
    u8 m_1c;
    u8 m_1d[7];
};

struct Unk_0031F574_Params {
    Unk_0031F574_Unit m_0;
    u8 m_24[0x18];
    Unk_0031F574_Unit m_3c;
    Unk_0031F574_Unit m_60;
    u8 m_84[0x24];
};

#endif
