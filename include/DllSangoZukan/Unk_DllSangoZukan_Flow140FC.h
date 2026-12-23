#ifndef UNK_DLLSANGOZUKAN_FLOW140FC_H
#define UNK_DLLSANGOZUKAN_FLOW140FC_H
#include <stddef.h>
#include "types.h"
#include "HeapNew.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);

struct Unk_DllSangoZukan_Head140FC {
    Unk_main_Heap *m_0;
    u32 m_4;
    u32 m_8;
    f32 m_C;
};

struct Unk_DllSangoZukan_Desc140FC {
    Unk_DllSangoZukan_Head140FC m_0;
    void *m_10;
    void *m_14;
    void *m_18;
    Unk_DllSangoZukan_Desc140FC(const Unk_DllSangoZukan_Head140FC &head, void *a, void *b, void *c)
        : m_0(head), m_10(a), m_14(b), m_18(c) {}
};

struct Unk_DllSangoZukan_Req140FC {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u32 m_8;
};

struct Unk_DllSangoZukan_Timed140FC {
    Unk_DllSangoZukan_Req140FC m_0;
    s32 m_C;
};

struct Unk_DllSangoZukan_Scale140FC {
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 a, f32 b, f32 c) {
        x = a;
        y = b;
        z = c;
    }
};

class Unk_DllSangoZukan_Player140FC;

class Unk_DllSangoZukan_Panel140FCBase {
public:
    Unk_DllSangoZukan_Panel140FCBase() : m_4(0) {}
    virtual void vf0();
    u8 m_4;
};

class Unk_DllSangoZukan_Panel140FC : public Unk_DllSangoZukan_Panel140FCBase {
public:
    Unk_DllSangoZukan_Panel140FC(const Unk_DllSangoZukan_Desc140FC &desc)
        : m_8(desc), m_24(0), m_34(0), m_35(0), m_36(0), m_37(0), m_38(0), m_3C(0),
          m_40(1.0f), m_44(1), m_45(0), m_48(-1) {
        m_4C.Set(1.0f, 0.5f, 1.4f);
        m_28.m_0 = 0;
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() {
        return sub_DllSangoZukan_00000210(size, heap);
    }
    virtual void vf0();

    Unk_DllSangoZukan_Desc140FC m_8;
    Unk_DllSangoZukan_Player140FC *m_24;
    Unk_DllSangoZukan_Req140FC m_28;
    u8 m_34;
    u8 m_35;
    u8 m_36;
    u8 m_37;
    u32 m_38;
    u32 m_3C;
    f32 m_40;
    u8 m_44;
    u8 m_45;
    s32 m_48;
    Unk_DllSangoZukan_Scale140FC m_4C;
};

struct Unk_DllSangoZukan_Work140FC {
    u8 m_0[8];
    void *m_8;
    u8 m_C[0x10];
    void *m_1C;
    u8 m_20[4];
    void *m_24;
    u8 m_28[0x1C];
    Unk_DllSangoZukan_Panel140FC *m_44;
    u8 m_48[4];
    s32 m_4C;
    u8 m_50[4];
    u8 m_54;
    u8 m_55;
};

struct Unk_DllSangoZukan_CryData140FC;

struct Unk_DllSangoZukan_Sound140FC {
    u8 m_0[0x1D4];
    Unk_DllSangoZukan_CryData140FC *m_1D4;
};

struct Unk_DllSangoZukan_Entry140FC {
    u32 m_0_0 : 1;
    u32 m_0_1 : 3;
    u32 m_0_4 : 4;
    u32 m_0_8 : 4;
    u32 m_0_12 : 4;
    u32 m_0_16 : 4;
    u32 m_0_20 : 4;
    u32 m_0_24 : 4;
    u32 m_0_28 : 4;
    u32 m_4;
};

struct Unk_DllSangoZukan_Record140FC {
    u32 m_0;
    Unk_DllSangoZukan_CryData140FC *m_4;
    u32 m_8;
    u32 m_C;
    u32 m_10;
    s32 m_14;
    Unk_DllSangoZukan_Entry140FC m_18[30];
};

struct Unk_DllSangoZukan_Species140FC {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

struct Unk_DllSangoZukan_Flow140FC {
    u8 m_0[8];
    Unk_DllSangoZukan_Head140FC m_8;
    Unk_DllSangoZukan_Work140FC *m_18;
    u8 m_1C[0x30];
    Unk_DllSangoZukan_Species140FC m_4C;
    u8 m_50[0x5DC];
    Unk_DllSangoZukan_Record140FC *m_62C;
    u8 m_630[0x3D];
    s8 m_66D;
};

#endif
