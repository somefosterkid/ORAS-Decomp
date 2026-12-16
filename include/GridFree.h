#pragma once
#include "types.h"

struct GridObj { virtual void v0(); virtual void Destroy(); };

// three owned tables indexed by m_count (1D, 2D, 3D) plus one raw buffer
struct GridFree {
    u32 m_00;
    u32 m_04;
    u32 m_count;
    void* m_pool;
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
