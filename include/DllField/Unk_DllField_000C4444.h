#ifndef UNK_DLLFIELD_000C4444_H
#define UNK_DLLFIELD_000C4444_H
#include "types.h"
#include "DllField/Unk_000C3168.h"

class Unk_DllField_000C4444_Screen {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(void *heap);
    virtual void vf3(void *heap);
};

struct Unk_DllField_000C4444_Points {
    Unk_000C3168_Vec4 m_v[3];
};

struct Unk_DllField_000C4444_Param {
    u32 m_00;
    u32 m_04;
    u32 m_08;
    u32 m_0c;
    u32 m_10;
    u32 m_14;
    union {
        u32 m_18;
        u8 m_18_kind;
    };
    s32 m_mode;
    u32 m_count;
    u32 m_24;
    Unk_DllField_000C4444_Points m_points;
};

struct Unk_DllField_000C4444_Rec {
    u8 m_00[0x52];
    u8 m_kind;
    u8 m_53[0x15];
};

struct Unk_DllField_000C4444_Owner {
    u8 m_00[0x24];
    s32 m_24;
};

struct Unk_DllField_000C4444_Work {
    u8 m_00[0x18];
    Unk_DllField_000C4444_Owner *m_18;
    void *m_heap;
    Unk_DllField_000C4444_Screen *m_20;
    u32 m_24;
    Unk_DllField_000C4444_Param *m_param;
    u32 m_2c;
    u8 m_30;
    u8 m_31[0x27];
    s32 m_58;
    u8 m_5c[8];
    u32 m_64;
    u32 m_68;
    u32 m_6c;
    Unk_DllField_000C4444_Screen *m_70;
    u8 m_74[0x14];
    Unk_DllField_000C4444_Points m_points;
    u32 m_b8;
    u32 m_count;
    u8 m_c0;
};
#endif
