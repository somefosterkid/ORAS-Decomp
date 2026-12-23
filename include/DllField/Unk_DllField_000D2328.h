#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_000D2328_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_000D2328_H
#include "types.h"
#include "Vec3.h"

class Unk_main_Heap;
class Unk_main_EventPlayer;

struct Unk_DllField_000D2328_Vec2 {
    f32 x;
    f32 y;
    void Set(f32 x_, f32 y_) {
        x = x_;
        y = y_;
    }
};

struct Unk_DllField_000D2328_Owner {
    f32 m_0;
    union {
        Unk_main_Heap *m_heap;
        f32 m_4;
    };
    Vec3 m_8;
};

struct Unk_DllField_000D2328_Slot {
    u8 unk_0[0x12];
    u8 m_12;
};

struct Unk_DllField_000D2328_Group {
    u8 unk_0[0x28];
    Unk_DllField_000D2328_Slot *m_28[5];
};

// RTTI: ...::KawaigariPokeList (vtable DllField 0x0010B140)
class Unk_DllField_000D2328_List {
public:
    Unk_DllField_000D2328_List(Unk_main_EventPlayer *player, f32 a28, f32 a1c, f32 a20, f32 a4, f32 a24, f32 a34, f32 a38,
                               f32 a14, f32 a30, Vec3 pos, const u8 *a2c, u32 code, bool found);
    virtual void vf0();
    virtual void vf1();
    f32 m_4;
    Vec3 m_8;
    f32 m_14;
    Unk_main_EventPlayer *m_18;
    Unk_DllField_000D2328_Vec2 m_1c;
    f32 m_24;
    f32 m_28;
    const u8 *m_2c;
    f32 m_30;
    Unk_DllField_000D2328_Vec2 m_34;
    u8 unk_3c[8];
    u32 m_44;
    u8 m_48;
    bool m_49;
    u32 m_4c;
    u32 unk_50;
    u32 m_54;
    u32 unk_58;
};

struct Unk_DllField_000D2328_Self {
    u8 unk_0[4];
    Unk_DllField_000D2328_Owner *m_4;
    u8 unk_8[0x90];
    Vec3 m_98;
    u8 unk_a4[0x20];
    f32 m_c4;
    u8 unk_c8[8];
    f32 m_d0;
    u8 unk_d4[0x10];
    f32 m_e4;
    u8 unk_e8[0x1c];
    Unk_main_EventPlayer *m_104;
    u8 unk_108[0x14];
    f32 m_11c;
    u8 unk_120[4];
    f32 m_124;
    u8 unk_128[0x6c];
    f32 m_194;
    u8 unk_198[0x20];
    Unk_DllField_000D2328_List *m_1b8;
    Unk_DllField_000D2328_Group *m_1bc;
    u8 unk_1c0[0x138];
    u8 m_2f8;
};
#endif
