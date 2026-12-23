#ifndef INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_MARKERCMD_00011DC0_H
#define INCLUDE_DLLSEQUENCE_UNK_DLLSEQUENCE_MARKERCMD_00011DC0_H
#include "types.h"
#include "MathTypes.h"

// the object in a slot: virtual 23 looks a node up by name, virtual 25 gives its matrix
struct Unk_DllSequence_NodeObj_00011DC0 {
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual s32 FindNode(const char *name);
    virtual void v24();
    virtual void GetNodeMtx(s32 node, Mtx34 *out);
};

struct Unk_DllSequence_Slot_00011DC0 {
    u32 unk_0;
    u32 unk_4;
    Unk_DllSequence_NodeObj_00011DC0 *m_8;
    u32 unk_C;
    u32 unk_10;
    u32 unk_14;
};

struct Unk_DllSequence_Size_00011DC0 {
    s32 w;
    s32 h;
};

struct Unk_DllSequence_Ctx_00011DC0 {
    u8 unk_0[0x10];
    void *m_10;
    s32 m_14;
    u8 unk_18[0x158];
    void *m_170;
    u32 unk_174;
    Unk_DllSequence_Size_00011DC0 m_178;
    s32 m_180;
    s32 m_184;
    u8 unk_188[0xEC];
    s32 m_274;
    s32 m_278;
};

struct Unk_DllSequence_MarkerCmd_00011DC0 {
    u8 unk_0[0xC];
    Unk_DllSequence_Ctx_00011DC0 *m_C;
    Unk_DllSequence_Slot_00011DC0 *m_10;
    u8 unk_14[0x18];
    s32 m_2C;
    char m_30[4];
};

#endif
