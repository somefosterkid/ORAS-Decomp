//! 0x00312680 sub_main_00312680
#include "types.h"
#include "main/Unk_g6t5031.h"

static inline Unk_00312680_Node *NextNode(nw::gfx::ResPtr<Unk_00312680_Node> *next) {
    Unk_00312680_Node *node;
    if (next->m_Offset) node = next->Get(); else node = 0;
    return node;
}
extern "C" Unk_00312680_Node *sub_main_00312680(Unk_00312680_Handle *handle) {
    Unk_00312680_Node *node = handle->m_Data;
    switch (node->m_TypeInfo) {
    case 0x80000001: {
        Unk_00312680_Handle next;
        next.m_Data = NextNode(&node->m_Next);
        return sub_main_00312680(&next);
    }
    case 0x80000002: return node;
    }
    return 0;
}
