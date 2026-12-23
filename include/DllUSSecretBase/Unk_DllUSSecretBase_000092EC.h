#ifndef INCLUDE_UNK_DLLUSSECRETBASE_000092EC_H
#define INCLUDE_UNK_DLLUSSECRETBASE_000092EC_H

#include "types.h"
#include "MathTypes.h"

// The objects sub_DllUSSecretBase_000092EC reads and builds (offsets from its code).
struct Unk_DllUSSecretBase_000092EC_Pair {
    s32 m_0;
    s32 m_4;
};

struct Unk_DllUSSecretBase_000092EC_Res {
    s32 unk_0;
    void *m_4;  // heap
    s32 unk_8;
    Unk_DllUSSecretBase_000092EC_Pair m_c;
};

class Unk_DllUSSecretBase_000092EC_Camera {
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();  // +0x48
};

struct Unk_DllUSSecretBase_000092EC_Scene {  // 0x4c bytes
    s32 unk_00[2];
    Unk_DllUSSecretBase_000092EC_Camera *m_8;
    s32 unk_0c[11];
    void *m_38;
    s32 unk_3c[4];
};

struct Unk_DllUSSecretBase_000092EC_Desc {
    s32 m_00;
    s32 m_04;
    s32 m_08;
    s32 m_0c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;
    s32 m_20;
    s32 unk_24;
};

struct Unk_DllUSSecretBase_000092EC_Graphics {
    u8 unk_00[0x44];
    void *m_44;
    u8 unk_48[0x40];
    void *m_88;
};

struct Unk_DllUSSecretBase_000092EC_System {
    u8 unk_00[0x4c];
    Unk_DllUSSecretBase_000092EC_Graphics *m_4c;
};

struct Unk_DllUSSecretBase_000092EC_Self {
    u8 unk_00[0x80];
    Unk_DllUSSecretBase_000092EC_Res *m_80;
    s32 unk_84;
    Unk_DllUSSecretBase_000092EC_Scene *m_88;
};

#endif
