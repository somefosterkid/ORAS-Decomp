// typeinfer: was generated; edited by hand since, no longer regenerated
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD044_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD044_H

#include "types.h"
#include "proto/sub_002FFAAC.h"
#include "proto/sub_00139DA4.h"
#include "HeapNew.h"
extern "C" void sub_main_00174A14(void *);

// the texture record at +0x8 (released by sub_00174A14)
struct Unk_main_LytTexRec {
    __forceinline Unk_main_LytTexRec() : m_0(0), m_4(0), m_8(0), m_a(0), m_c(0), m_e(0) {}
    void *m_0;
    void *m_4;
    u16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u32 m_10;
};

// module code.bin; vtable of 2 slots
// RTTI: app::tool::LytTexData
class Unk_main_vtable_005DD044 {
public:
    Unk_main_vtable_005DD044(u32 a1, u32 a2);  // ctor code.bin:00354D94
    __forceinline Unk_main_vtable_005DD044(Unk_main_Heap *heap, u32 a2, u32 a3)  // inlined at code.bin:0034FAB8
        : m_4(0), m_8(), m_1c(0), m_20(0), m_24(a2), m_28(a3), m_2c(heap), m_34(0), m_38(0) {}
    __forceinline Unk_main_vtable_005DD044(Unk_main_Heap *heap, u32 a2, u32 a3, void *a4)  // inlined at code.bin:00354FCC
        : m_4(0), m_8(), m_1c(0), m_20(0), m_24(a2), m_28(a3), m_2c(heap), m_34(a4), m_38(0) {}
    virtual ~Unk_main_vtable_005DD044();  // slots 0,1
    static void operator delete(void *p) { sub_002FFAAC(p); }
    u8 m_4;  // +0x4, 3 fn
    u8 unk_5[3];
    Unk_main_LytTexRec m_8;  // +0x8, released by sub_00174A14 while m_1c is 1
    u8 m_1c;  // +0x1c, 2 fn
    u8 unk_1D[0x3];
    void * m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24
    u32 m_28;  // +0x28
    Unk_main_Heap *m_2c;  // +0x2c
    u32 m_30;  // +0x30, 2 fn
    void *m_34;  // +0x34
    u32 m_38;  // +0x38
};

// 32-bit layout: 0x3c bytes (allocated at code.bin:0034FAB8)
#endif
