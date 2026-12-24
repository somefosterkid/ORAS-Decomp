#ifndef INCLUDE_DLLTRAINERCASE_UNK_DLLTRAINERCASE_C74_TYPES_H
#define INCLUDE_DLLTRAINERCASE_UNK_DLLTRAINERCASE_C74_TYPES_H
#include <stddef.h>
#include "types.h"

class Unk_DllTrainerCase_C74_Heap {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void *v34();
};

struct Unk_DllTrainerCase_C74_Work {
    u32 m_0;
    Unk_DllTrainerCase_C74_Heap *m_4;
    void *m_8;
};

class Unk_DllTrainerCase_C74_ListBase {
public:
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1c();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2c();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    u8 m_4[0x70];
};

class Unk_DllTrainerCase_C74_ListSub {
public:
    virtual void w00();
    u8 m_4[0xc];
};

class Unk_DllTrainerCase_C74_List : public Unk_DllTrainerCase_C74_ListBase, public Unk_DllTrainerCase_C74_ListSub {
public:
    void *operator new(size_t, void *p)
    {
        return p;
    }
    virtual void v00();
};

struct Unk_DllTrainerCase_C74_Obj {
    u8 m_0[0x74];
    Unk_DllTrainerCase_C74_Work *m_74;
    u8 m_78[0xc];
    Unk_DllTrainerCase_C74_List *m_84;
    u8 m_88[8];
    void *m_90;
    void *m_94;
    u8 m_98[6];
    u8 m_9e;
    u8 m_9f[9];
    u32 m_a8;
    u8 m_ac;
    u8 m_ad[0xb3];
    void *m_160;
    u8 m_164[0x30];
    u8 m_194;
    u8 m_195[2];
    u8 m_197;
    void *m_198[16];
    void *m_1d8[16];
};

struct Unk_DllTrainerCase_C74_Request {
    u8 m_0;
    u32 m_4;
    const char *m_8;
    u8 m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    s32 m_1c;
    void **m_20;
    void **m_24;

    Unk_DllTrainerCase_C74_Request()
    {
        m_0 = 0x10;
        m_10 = 0;
        m_18 = 0;
        m_14 = 0;
        m_1c = 0;
        m_20 = 0;
        m_24 = 0;
    }
    void Set18(void *p, s32 n)
    {
        m_18 = p;
        m_1c = n;
    }
    void Set20(void **a, void **b)
    {
        m_20 = a;
        m_24 = b;
    }
};

struct Unk_DllTrainerCase_C74_Pair {
    const char *m_0;
    const char *m_4;
};

#endif
