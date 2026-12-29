#ifndef INCLUDE_MAIN_UNK_MAIN_ARCREAD_0036DFA4_H
#define INCLUDE_MAIN_UNK_MAIN_ARCREAD_0036DFA4_H
#include "main/Unk_main_ArcRead_0036DC68.h"

// The read that 0x0036DFA4 queues: the reader, file, request and heaps are those of 0x0036DC68; the parameters
// the thread keeps are one word shorter here and the job starts empty. Names are ours.
struct Unk_main_ArcParam_0036DFA4 {
    Unk_main_ArcParam_0036DFA4() : m_10(0) {}
    void *m_0;
    u32 m_4;
    u8 *m_8;
    s32 m_c;
    u8 m_10;
    u32 m_14;
    void *m_18;
    void *m_1c;
};

// the alignment is asked after the size is known: the size then waits in a register across that call
static void *Unk_main_ArcAlloc_0036DFA4(Unk_main_ArcHeap_0036DC68 *heap, s32 size) {
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}

class Unk_main_ArcThread_0036DFA4 : public Unk_main_ArcThreadBase_0036DC68 {
public:
    Unk_main_ArcThread_0036DFA4(Unk_main_ArcHeap_0036DC68 *heap, const Unk_main_ArcParam_0036DFA4 &param)
        : Unk_main_ArcThreadBase_0036DC68(heap, 0x1000, 0), m_28(param) {}
    virtual ~Unk_main_ArcThread_0036DFA4();
    static void *operator new(size_t size, Unk_main_ArcHeap_0036DC68 *heap) throw() {
        return Unk_main_ArcAlloc_0036DFA4(heap, size);
    }
    Unk_main_ArcParam_0036DFA4 m_28;
};

struct Unk_main_ArcJob_0036DFA4 {
    Unk_main_ArcJob_0036DFA4() : m_0(0), m_4(0x10), m_5(0x10), m_8(0), m_c(0), m_10(0) {}
    void *m_0;
    u8 m_4;
    u8 m_5;
    void *m_8;
    u32 *m_c;
    Unk_main_ArcFile_0036DC68 *m_10;
};

#endif
