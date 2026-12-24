#ifndef UNK_SUB_MAIN_0045879C_ARG0_H
#define UNK_SUB_MAIN_0045879C_ARG0_H

#include "types.h"

extern "C" s32 sub_main_00139DA4(void *allocation);

struct Unk_sub_main_0045879C_Node {
    ~Unk_sub_main_0045879C_Node()
    {
        if (m_2c == 1 || m_2c == 2) {
            if (m_24 != 0) {
                sub_main_00139DA4(m_24);
                m_24 = 0;
            }
        }
    }

    s32 m_0;        // id
    u8 unk_4[0x20];
    void *m_24;
    u8 unk_28[4];
    s16 m_2c;       // kind
    Unk_sub_main_0045879C_Node *m_30;   // previous
    Unk_sub_main_0045879C_Node *m_34;   // next
};

struct Unk_sub_main_0045879C_Arg0 {
    u8 unk_0[0x14];
    Unk_sub_main_0045879C_Node *m_14;   // head
    Unk_sub_main_0045879C_Node *m_18;   // tail
    s32 m_1c;
};

#endif
