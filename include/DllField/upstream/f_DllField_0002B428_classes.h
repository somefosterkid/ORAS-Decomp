#ifndef INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0002B428_CLASSES_H
#define INCLUDE_DLLFIELD_UPSTREAM_F_DLLFIELD_0002B428_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllField_0002B428.cpp; names are guesses
#include "types.h"

struct Unk_LoadHeap {
    virtual void Unk_v0();
    virtual void Unk_v1();
    virtual void Unk_v2();
    virtual void Unk_v3();
    virtual void Unk_v4();
    virtual void Unk_v5();
    virtual void Unk_v6();
    virtual s32 GetLowId();
    virtual void Unk_v8();
    virtual void Unk_v9();
    virtual void Unk_v10();
    virtual void Unk_v11();
    virtual void Unk_v12();
    virtual void* GetLow();
};

struct t_DllField_000012C8 {
    t_DllField_000012C8(void* heap, u32 id, void* owner);
    virtual ~t_DllField_000012C8();
    static void* operator new(__typeof__(sizeof(0)) size, void* heap, u32 kind);
    u8 pad_4[0x74];
};

typedef t_DllField_000012C8 Unk_LoadUnit;
struct Unk_LoadWork {
    u32 m_step;
    u8 m_busy;
    u8 pad_5[3];
    Unk_LoadUnit* m_unit;
    void* m_buffer;
    u32 m_resource;
    Unk_LoadHeap* m_heap;
    void* m_target;
    u32 m_file;
};


#endif
