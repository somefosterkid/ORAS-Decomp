#ifndef DLLSTRINPUT_UNK_DLLSTRINPUT_00004414_H
#define DLLSTRINPUT_UNK_DLLSTRINPUT_00004414_H
#include "types.h"

struct Unk_DllStrInput_4414_Heap {
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1c();
    virtual void vf20();
    virtual void vf24();
    virtual void vf28();
    virtual void vf2c();
    virtual void vf30();
    virtual u32 vf34();
};

class Unk_DllStrInput_4414_Obj {
public:
    virtual ~Unk_DllStrInput_4414_Obj();
    u8 m_4[0x24];
};

struct Unk_DllStrInput_4414_Data {
    u32 m_0;
    s32 m_4;
    u8 m_8[0x10];
    s32 m_18;
    Unk_DllStrInput_4414_Obj *m_1c;
    s32 m_20;
    s32 m_24;
    u32 m_28;
};

struct Unk_DllStrInput_4414_State {
    Unk_DllStrInput_4414_Data *m_0;
    u8 m_4[0x18];
    s32 m_1c;
    s32 m_20;
    u8 m_24;
};

struct Unk_DllStrInput_4414_Seq {
    u32 m_0;
    u32 m_4;
    void *m_8;
    u8 m_c[0x10];
    u32 m_1c;
    u32 m_20;
    u8 m_24[0x3c];
};

struct Unk_DllStrInput_4414 {
    u32 m_0;
    Unk_DllStrInput_4414_Seq m_4;
    Unk_DllStrInput_4414_State *m_64;
    u8 m_68[4];
    Unk_DllStrInput_4414_Heap *m_6c;
    u8 m_70[0x10];
    u32 m_80;
};

struct Unk_DllStrInput_4414_Entry {
    s32 m_0;
    u8 m_4;
};

struct Unk_DllStrInput_4414_Size {
    u32 m_0;
    Unk_DllStrInput_4414_Heap *m_4;
    Unk_DllStrInput_4414_Size() : m_0(0), m_4(0) {}
    void Set(u32 size, Unk_DllStrInput_4414_Heap *heap) { m_0 = size; m_4 = heap; }
};

struct Unk_DllStrInput_4414_Alloc {
    Unk_DllStrInput_4414_Heap *m_0;
    s32 m_4;
    Unk_DllStrInput_4414_Alloc() : m_0(0), m_4(0) {}
    void Set(Unk_DllStrInput_4414_Heap *heap, s32 align) { m_0 = heap; m_4 = align; }
};

struct Unk_DllStrInput_4414_Out {
    s32 *m_0;
    s32 *m_4;
    Unk_DllStrInput_4414_Out() : m_0(0), m_4(0) {}
    void Set(s32 *a, s32 *b) { m_0 = a; m_4 = b; }
};

struct Unk_DllStrInput_4414_Params {
    u8 m_0;
    u32 m_4;
    u32 m_8;
    u8 m_c;
    Unk_DllStrInput_4414_Size m_10;
    Unk_DllStrInput_4414_Alloc m_18;
    Unk_DllStrInput_4414_Out m_20;
    Unk_DllStrInput_4414_Params() : m_4(0), m_8(0), m_c(0) {}
};
#endif
