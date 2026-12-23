#ifndef DLLFIELD_UNK_DLLFIELD_0005EE28_H
#define DLLFIELD_UNK_DLLFIELD_0005EE28_H
#include "types.h"

struct Unk_DllField_C62E0_Src;

struct Unk_DllField_5EE28_Source {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual u32 v13();
};

struct Unk_DllField_5EE28_Env {
    void *m_heap;
    u8 m_pad4[0xC - sizeof(void *)];
    Unk_DllField_5EE28_Source *m_source;
};

struct Unk_DllField_5EE28_Field {
    u32 m_0;
    Unk_DllField_5EE28_Env m_env;
};

struct Unk_DllField_5EE28_Ref {
    u8 m_pad0[0x14];
    Unk_DllField_C62E0_Src *m_14;
};

struct Unk_DllField_5EE28_Mgr {
    u8 m_pad0[0x1C];
    Unk_DllField_5EE28_Ref *m_1c;
    u8 m_pad20[0x48 - 0x20];
    Unk_DllField_5EE28_Field *m_48;
};

struct Unk_DllField_5EE28_Sys {
    u8 m_pad0[0xC];
    Unk_DllField_5EE28_Mgr *m_0c;
};

struct Unk_DllField_5EE28_Work {
    u32 m_0;
    s32 m_4[6];
    u32 m_1c[6];
    u32 m_34[6];
    u32 m_4c[2];
    u32 m_54[2];
    u8 m_5c[0xB4 - 0x5C];
};

struct Unk_DllField_5EE28_Req {
    u8 m_type0;
    u32 m_4;
    u32 m_8;
    u8 m_flagC;
    u32 m_10;
    u32 m_14;
    Unk_DllField_5EE28_Source *m_source18;
    u32 m_size1C;
    u32 *m_data20;
    u32 *m_data24;

    Unk_DllField_5EE28_Req()
        : m_type0(0x10), m_4(0), m_8(0), m_flagC(0), m_10(0), m_14(0), m_source18(0), m_size1C(0), m_data20(0),
          m_data24(0) {}

    void SetBuffer(Unk_DllField_5EE28_Source *source, u32 size, u32 *data, u32 *data2)
    {
        m_source18 = source;
        m_size1C = size;
        m_data20 = data;
        m_data24 = data2;
        m_flagC = 1;
    }
};

#endif
