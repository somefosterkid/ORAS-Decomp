#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_TASKLIST_00001EF0_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_TASKLIST_00001EF0_H

#include "types.h"

// Guessed names: the list of delayed releases that DllSangoZukan 0x00001EF0 walks. Only offsets are the game's.

// object released through its virtual destructor
struct Unk_ZukanTaskObj {
    virtual ~Unk_ZukanTaskObj();
};

struct Unk_ZukanTaskNode {
    u8 unk_0[0x10];
    void *m_10;
    Unk_ZukanTaskObj *m_14;
    u8 m_18;   // +0x18: state, 3: waiting for release
    u8 unk_19[0x3];
    s32 m_1c;  // +0x1c: frames left
    u8 unk_20[0x4];
    Unk_ZukanTaskNode *m_prev;  // +0x24
    Unk_ZukanTaskNode *m_next;  // +0x28
};

struct Unk_ZukanTaskList {
    u8 unk_0[0x4];
    Unk_ZukanTaskNode *m_head;  // +0x4
    Unk_ZukanTaskNode *m_tail;  // +0x8
    s32 m_count;                // +0xc

    void Remove(Unk_ZukanTaskNode *node) {
        for (Unk_ZukanTaskNode *p = m_head; p != 0; p = p->m_next) {
            if (p == node) {
                if (p->m_prev != 0) {
                    p->m_prev->m_next = p->m_next;
                } else {
                    m_head = p->m_next;
                }
                if (p->m_next != 0) {
                    p->m_next->m_prev = p->m_prev;
                } else {
                    m_tail = p->m_prev;
                }
                m_count--;
                break;
            }
        }
    }
};

struct Unk_ZukanTaskOwner {
    u8 unk_0[0x20];
    Unk_ZukanTaskList *m_20;
};

#endif
