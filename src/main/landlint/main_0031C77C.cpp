//@flags: fpreg
//! 0x0031C77C sub_main_0031C77C
#include "types.h"
#include "Unk_main_vtable_005DE120.h"
extern "C" void sub_main_0031C77C(Unk_0031C77C_Node *node) {
    Unk_0031C77C_Node **node2;
    Unk_0031C77C_Node **node3;
    Unk_0031C77C_Node *node4;
    node3 = node->m_18;
    node2 = node->m_1c;
    if (node3 != node2) {
        do {
            node4 = *node3;
            if (node4 != 0) {
                node4->m_c = 0;
                sub_main_0031C77C(*node3);
                *node3 = 0;
            }
            node3 += 1;
        } while (node3 != node2);
    }
    node->~Unk_0039CEC8_Group();
    node->m_alloc->Free(node);
}
