//@flags: fpreg
//! 0x00495788 Unk_main_vtable_005E1930::Finalize
#include "Unk_main_vtable_005E1930.h"
#include "HeapNew.h"

void Unk_main_vtable_005E1930::Finalize() {
    if (m_34 != 0) {
        sub_00126174(0, 0, 0);
    }
    for (s32 i = 0; i < 2; i++) {
        if (m_2c[i] != 0) {
            sub_00126174(0, 0, 0);
        }
    }
    s32 slot = 0;
    do {
        for (u32 kind = 0; (s32)kind < 2; kind++) {
            if (m_1c[(s8)slot][(s8)kind] != 0) {
                delete m_1c[(s8)slot][(s8)kind];
                m_1c[(s8)slot][(s8)kind] = 0;
            }
        }
        slot++;
    } while (slot < 2);
    for (s32 j = 0; j < 2; j++) {
        if (m_14[(s8)j] != 0) {
            delete m_14[(s8)j];
            m_14[(s8)j] = 0;
        }
    }
    delete m_3c;
    Unk_main_Heap *heap8 = m_8->m_childHeap;
    Unk_main_Heap *source = m_4->m_childHeap;
    Unk_main_Heap *heap4 = source;  // needed for the match
    delete m_8;
    delete m_4;
    sub_003AA244(heap8);
    sub_003AA244(heap4);
    m_4 = 0;
    m_8 = 0;
    m_14[0] = 0;
    m_14[1] = 0;
    m_1c[0][0] = 0;
    m_1c[0][1] = 0;
    m_1c[1][0] = 0;
    m_1c[1][1] = 0;
    m_2c[0] = 0;
    m_2c[1] = 0;
    m_34 = 0;
    m_3c = 0;
    m_40 = 0;
    m_44 = 0;
}
