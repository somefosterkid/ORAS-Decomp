#ifndef UNK_MAIN_NAMEDDATALIST_H
#define UNK_MAIN_NAMEDDATALIST_H
#include "types.h"
#include "nw_ut_LinkIter.h"

// Data blocks of 0x2000 bytes kept by name in a ring list (code.bin 00441FF0: names compared over 0x10 bytes, the word
// after the name is returned without its low bit). The node follows the data; the class name is not known.
struct Unk_NamedDataList {
    struct Node {
        Node *m_next;
        Node *m_prev;
    };
    struct Entry {
        char m_name[0x10];
        u32 m_10_0 : 1;
        u32 m_size : 31;
        u8 m_data[0x2000];
        Node m_link;
    };

    u8 unk_0[0x1c];
    u32 m_count;   // +0x1c
    Node m_end;    // +0x20
};

#endif
