// shared layout: what a member of Unk_DllKawaigariArrange_struct_00000648_34 points to / holds, fields at the offsets the code touches (g6t1154 landlint)
#ifndef INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_34_10_H
#define INCLUDE_UNK_DLLKAWAIGARIARRANGE_STRUCT_00000648_34_10_H

#include "types.h"

class Unk_DllKawaigariArrange_struct_00000648_34_10_18 {
public:
    virtual ~Unk_DllKawaigariArrange_struct_00000648_34_10_18();
};

extern "C" void sub_DllKawaigariArrange_000002D8(u32 p);     // frees the block of m_0

struct Unk_main_Heap;
extern "C" void *sub_DllKawaigariArrange_00000260(u32 size, Unk_main_Heap *heap);
extern "C" s32 sub_DllKawaigariArrange_00000270(u32 id);
extern "C" u32 sub_DllKawaigariArrange_00000278(s32 heap, u32 file, u32 size, s32 a3, s32 a4);
extern "C" void *sub_DllKawaigariArrange_00000290(void *owner, s32 index);
extern "C" s32 sub_DllKawaigariArrange_00000298(void *owner, s32 index);
extern "C" s32 sub_DllKawaigariArrange_000002A0(void *owner, s32 index);
extern "C" void *sub_DllKawaigariArrange_000002A8(void *owner, s32 index);
struct Unk_DllKawaigariArrange_struct_00000648_34_10 {
    u32 m_0;  // +0x0, sharedmint: other game functions
    void *m_4;   // +0x4: the owner the getters below are asked
    s32 m_8;
    s32 m_c;
    void *m_10;  // +0x10, sharedmint: other game functions
    void *m_14;  // +0x14, sharedmint: other game functions
    Unk_DllKawaigariArrange_struct_00000648_34_10_18 *m_18;

    static void *operator new(__typeof__(sizeof(0)) size, Unk_main_Heap *heap) throw() { return sub_DllKawaigariArrange_00000260(size, heap); }
    // inlined into DllKawaigariArrange:0x000013B0
    Unk_DllKawaigariArrange_struct_00000648_34_10(void *owner, u32 id) : m_18(0) {
        m_0 = sub_DllKawaigariArrange_00000278(sub_DllKawaigariArrange_00000270(id), 0x15F, 0x4000, 0, 0);
        m_4 = owner;
        m_10 = sub_DllKawaigariArrange_00000290(owner, 0);
        m_8 = sub_DllKawaigariArrange_00000298(m_4, 1);
        m_c = sub_DllKawaigariArrange_000002A0(m_4, 0);
        m_14 = sub_DllKawaigariArrange_000002A8(m_4, 0);
    }
    ~Unk_DllKawaigariArrange_struct_00000648_34_10() { sub_DllKawaigariArrange_000002D8(m_0); }
};

#endif
