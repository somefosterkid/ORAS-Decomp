//! 0x00201C98 sub_main_00201C98
#include "types.h"
#include "main/Unk_main_List_00201C98.h"

extern "C" void sub_main_00201C98(Unk_main_List_00201C98 *list, void (*func)(u8 *, Unk_main_List_00201C98 *, void *), void *arg) {
    Unk_main_Node_00201C98 *next;
    Unk_main_Node_00201C98 *node;

    node = list->m_2c;
    if (node == 0) {
        return;
    }
    do {
        next = node->m_c;
        func(node->m_10, list, arg);
        node = next;
    } while (node != 0);
}
