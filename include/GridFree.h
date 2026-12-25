#pragma once
#include "types.h"

class Unk_main_vtable_005DDB10;
struct GridObj { virtual void v0(); virtual void Destroy(); };

// three owned tables indexed by m_count (1D, 2D, 3D) plus one raw buffer
struct GridFree {
    u32 m_00;
    u32 m_04;
    u32 m_count;
    Unk_main_vtable_005DDB10* m_pool;  // the animation slots
    int m_10;
    int m_dimA;
    int m_18;
    int m_dimB;
    void* m_buf;
    GridObj**** m_t3;
    GridObj*** m_t2;
    void** m_t1;
    void Clear();
};
