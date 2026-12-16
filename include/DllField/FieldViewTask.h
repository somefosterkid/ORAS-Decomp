#ifndef DLLFIELD_FIELDVIEWTASK_H
#define DLLFIELD_FIELDVIEWTASK_H

#include "types.h"

struct Unk_main_Heap;
struct FieldViewTask;

// Handle embedded in the task (passed by address to the layout helpers).
struct FieldViewHandle {
    u32 m_0;
};

// Parameter block the task points at; m_0 is a chain object freed on exit.
struct FieldViewParam {
    void* m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u8 m_18;
};

// The 0x7c byte view object the task creates (constructor defined elsewhere).
struct FieldViewObj {
    FieldViewObj(FieldViewHandle* h, u32 a, u32 b, u32 c, u32 d);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
    virtual void vf8();
    u8 m_4[0x58];
    void* m_5c;
    u8 m_60[0x18];
    FieldViewTask* m_78;
};

struct FieldViewTask {
    u8 m_0[8];
    FieldViewObj* m_8;
    FieldViewHandle m_c;
    Unk_main_Heap* m_10;
    u8 m_14[0x10];
    FieldViewParam* m_24;
    u8 m_28;
    u8 m_29;
    u8 m_2a;

    void Start();
    s32 Update();
};

#endif
