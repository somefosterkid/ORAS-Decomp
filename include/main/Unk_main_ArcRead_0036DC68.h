#ifndef INCLUDE_MAIN_UNK_MAIN_ARCREAD_0036DC68_H
#define INCLUDE_MAIN_UNK_MAIN_ARCREAD_0036DC68_H
#include <stddef.h>
#include "types.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);

// Heap handed to the allocator; slot 7 gives the alignment argument.
struct Unk_main_ArcHeap_0036DC68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

// Object at +0x24 of the reader; slot 13 gives the default heap.
struct Unk_main_ArcHeapSource_0036DC68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual Unk_main_ArcHeap_0036DC68 *vf13();
};

struct Unk_main_ArcReader_0036DC68 {
    u8 unk_0[0xc];
    u32 m_c;
    u32 m_10;
    u8 unk_14[0xc];
    u32 m_20;
    Unk_main_ArcHeapSource_0036DC68 *m_24;
    u8 m_28;
};

struct Unk_main_ArcFile_0036DC68 {
    u32 m_0;
    u8 *m_4;
    u32 m_8;
    s32 m_c;
};

struct Unk_main_ArcRequest_0036DC68 {
    u8 m_0;
    s32 m_4;
    s32 m_8;
    u8 m_c;
    Unk_main_ArcHeap_0036DC68 *m_10;
    void *m_14;
    void *m_18;
    u32 m_1c;
    u32 *m_20;
    u32 *m_24;
};

struct Unk_main_ArcParam_0036DC68 {
    Unk_main_ArcParam_0036DC68() : m_10(0) {}
    u32 *m_0;
    u32 *m_4;
    u8 *m_8;
    s32 m_c;
    u8 m_10;
    u32 m_14;
    void *m_18;
    void *m_1c;
    u32 m_20;
};

class Unk_main_ArcThreadBase_0036DC68 {
public:
    Unk_main_ArcThreadBase_0036DC68(Unk_main_ArcHeap_0036DC68 *heap, u32 stackSize, s32 flag);
    virtual ~Unk_main_ArcThreadBase_0036DC68();
    u8 unk_4[0x24];
};

class Unk_main_ArcThread_0036DC68 : public Unk_main_ArcThreadBase_0036DC68 {
public:
    Unk_main_ArcThread_0036DC68(Unk_main_ArcHeap_0036DC68 *heap, const Unk_main_ArcParam_0036DC68 &param)
        : Unk_main_ArcThreadBase_0036DC68(heap, 0x1000, 0), m_28(param) {}
    virtual ~Unk_main_ArcThread_0036DC68();
    static void *operator new(size_t size, Unk_main_ArcHeap_0036DC68 *heap) throw() {
        return sub_main_0012BB30(heap, size, heap->vf7(), 1);
    }
    Unk_main_ArcParam_0036DC68 m_28;
};

// The same object with its table pointer as a plain member.
struct Unk_main_ArcThreadRaw_0036DC68 {
    const void *m_0;
    u8 unk_4[0x24];
    Unk_main_ArcParam_0036DC68 m_28;
};

struct Unk_main_ArcJob_0036DC68 {
    Unk_main_ArcJob_0036DC68(void *thread) {
        m_4 = 0x10;
        m_5 = 0x10;
        m_8 = 0;
        m_c = 0;
        m_0 = thread;
        m_10 = 0;
    }
    void *m_0;
    u8 m_4;
    u8 m_5;
    u32 *m_8;
    u32 *m_c;
    Unk_main_ArcFile_0036DC68 *m_10;
};

#endif
