#ifndef INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_0001DF30_H
#define INCLUDE_DLLBOX_UPSTREAM_F_DLLBOX_0001DF30_H

// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_0001DF30.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/_ZN3app3box4ProcC1EP12Unk_BoxParam__DllBox_0x0001DF30.cpp
#include "types.h"

// The start of the box: its heap and the object that runs it. All names but app::box::Proc and
// app::util::Heap are guesses: only the offsets are the game's.

struct Unk_BoxHeap;
struct Unk_DllBox_BoxParam;

extern "C" {
u32 f_DllBox_000005D8(u32);
Unk_BoxHeap* f_DllBox_000005E0(u32 parent, u32, u32, u32, u32);
void f_DllBox_00000908(void*, Unk_BoxHeap*);
void* f_DllBox_00000218(u32 size, Unk_BoxHeap* heap);
u32 f_DllBox_00000918(void*);
}

struct Unk_DllBox_BoxParam {
    void* unk_0;
    void* unk_4;
    u8 pad_8[0x1C];
    u32 unk_24;
};

class t_DllBox_00000900 {
public:
    t_DllBox_00000900();
    virtual ~t_DllBox_00000900();
    u8 pad_4[0x1C];
};

class t_DllBox_00000910 {
public:
    t_DllBox_00000910();
    u8 pad_0[0x18];
};

struct Unk_DllBox_BoxCursor {
    u32 unk_0;
    u8 unk_4;
    Unk_DllBox_BoxCursor() : unk_0(0), unk_4(0) {}
};

struct Unk_DllBox_BoxSearch {
    u16 unk_0;
    u16 unk_2;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 unk_7;
    u8 unk_8;
    u8 unk_9;
    u8 unk_A;
    u8 unk_B;
    Unk_DllBox_BoxSearch() : unk_0(0), unk_2(0), unk_4(0x12), unk_5(0x12), unk_6(0), unk_7(0), unk_8(3), unk_9(0), unk_A(0x19), unk_B(0) {}
};

struct Unk_DllBox_BoxState_f_DllBox_0001DF30 {
    Unk_DllBox_BoxParam* unk_0;
    Unk_DllBox_BoxCursor unk_4;
    u8 pad_C[0x10];
    u8 unk_1C;
    u8 pad_1D[0x3];
    s16 unk_20;
    u8 pad_22[0x6];
    Unk_DllBox_BoxSearch unk_28;
    u8 pad_34[0x4];
    u32 unk_38;
    u8 pad_3C[0x10];
};

inline void* operator new(__typeof__(sizeof(0)) size, Unk_BoxHeap* heap) throw() {
    return f_DllBox_00000218(size, heap);
}

struct Unk_DllBox_BoxTask_f_DllBox_0001DF30 {
    Unk_BoxHeap* m_heap;
    Unk_DllBox_BoxState_f_DllBox_0001DF30 m_state;
    u32 unk_50;
    t_DllBox_00000910 unk_54;
    t_DllBox_00000910 unk_6C;

    Unk_DllBox_BoxTask_f_DllBox_0001DF30(Unk_BoxHeap* heap, Unk_DllBox_BoxParam* param) : m_heap(heap), unk_50(0) {
        m_state.unk_0 = param;
        s16 box = f_DllBox_00000918(param->unk_0);
        m_state.unk_20 = box;
        if (box == 0xFF && (param->unk_24 == 4 || param->unk_24 == 5)) {
            m_state.unk_20 = 0;
        }
        m_state.unk_1C = 0;
        m_state.unk_38 = 0;
    }
};

namespace app {
namespace box {
class Proc : public t_DllBox_00000900 {
public:
    Proc(Unk_DllBox_BoxParam* param);
    virtual ~Proc();
    Unk_BoxHeap* m_heap;
    Unk_DllBox_BoxTask_f_DllBox_0001DF30* m_task;
};
}
}

#endif
