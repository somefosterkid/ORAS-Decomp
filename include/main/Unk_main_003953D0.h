#ifndef UNK_MAIN_003953D0_H
#define UNK_MAIN_003953D0_H

#include <stddef.h>
#include "types.h"

extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" void sub_main_00139DA4(void *p);

// the heap the records are allocated from: slot 7 gives the alignment passed to sub_main_0012BB30
class Unk_main_003953D0_Heap {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual s32 vf7();
};

inline void *operator new(size_t size, Unk_main_003953D0_Heap *heap) throw()
{
    return sub_main_0012BB30(heap, size, heap->vf7(), 1);
}

// the two setup arguments: only the heap at +4 is used here
struct Unk_main_003953D0_Env {
    void *m_0;
    Unk_main_003953D0_Heap *m_4;
};

// built by sub_main_0037A5CC (0x14 bytes)
struct Unk_main_0037A5CC {
    u8 unk_0[0x14];
};

class Unk_main_003953D0_Obj {
public:
    virtual ~Unk_main_003953D0_Obj();
};

struct Unk_main_003953D0_Elem {
    Unk_main_003953D0_Obj *m_0;
    u8 m_4;
    u8 m_5;

    void Release()
    {
        if (m_5) {
            if (m_0) {
                delete m_0;
                m_0 = 0;
            }
            m_5 = 0;
        }
    }
};

struct Unk_main_003953D0_Table {
    Unk_main_003953D0_Elem *m_0;
    u32 m_4;

    Unk_main_003953D0_Table() : m_0(0), m_4(0) {}

    void Create(Unk_main_003953D0_Heap *heap, u32 count)
    {
        if (m_0) {
            for (u32 i = 0; i < m_4; i++) {
                if (m_0[i].m_5) {
                    m_0[i].Release();
                }
            }
            sub_main_00139DA4(m_0);
            m_0 = 0;
        }
        m_0 = static_cast<Unk_main_003953D0_Elem *>(
            sub_main_0012BB30(heap, count * sizeof(Unk_main_003953D0_Elem), heap->vf7(), 1));
        m_4 = count;
    }
};

struct Unk_main_003953D0 {
    Unk_main_0037A5CC *m_0;
    Unk_main_0037A5CC *m_4;
    Unk_main_0037A5CC *m_8;
    Unk_main_0037A5CC *m_c;
    Unk_main_0037A5CC *m_10;
    Unk_main_0037A5CC *m_14;
    Unk_main_0037A5CC *m_18;
    Unk_main_0037A5CC *m_1c;
    Unk_main_0037A5CC *m_20;
    Unk_main_0037A5CC *m_24;
    Unk_main_0037A5CC *m_28;
    Unk_main_0037A5CC *m_2c;
    Unk_main_0037A5CC *m_30;
    Unk_main_0037A5CC *m_34;
    s32 m_38;
    s32 m_3c;
    u8 *m_40;
    void *m_44;
    void *m_48;
    void *m_4c;
    void *m_50;
    void *m_54;
    void *m_58;
    void *m_5c;
    void *m_60;
    Unk_main_003953D0_Table *m_64;
    void *m_68;
};

#endif
