//! 0x004B9FBC sub_main_004B9FBC
#include "types.h"
#include "main/Unk_NameTree_004B9FBC.h"

extern "C" s32 sub_main_003024B4(const char *a, const char *b);

static inline bool IsBitOn(const char *name, u32 length, u32 bit) {
    u32 byte = bit >> 3;
    return byte < length && (name[byte] >> (bit & 7)) & 1;
}

static __forceinline const Unk_NameTreeNode * Step1(const char *name, u32 length, const Unk_NameTreeNode * &nodes, const Unk_NameTreeNode *node, const Unk_NameTreeNode *parent, u32 bit, u32 byte) {
    if (byte < length && ((name[byte] >> (bit & 7)) & 1)) {
            node = &nodes[parent->m_right];
        } else {
            node = &nodes[parent->m_left];
        }
    return node;
}
extern "C" u32 sub_main_004B9FBC(const Unk_NameTree *tree, const char *name, u32 length) {
    const char *name_s = name;
    const Unk_NameTreeNode *nodes = tree->m_nodes;
    const Unk_NameTreeNode *node = &nodes[nodes->m_left];
    if (tree->m_num == 0) {
        return 0xFFFF;
    }
    const Unk_NameTreeNode *parent = nodes;
    while (parent->m_refBit > node->m_refBit) {
        parent = node;
        u32 bit = node->m_refBit;
        u32 byte = bit >> 3;
        node = Step1(name_s, length, nodes, node, parent, bit, byte);
    }
    if (node->m_name == 0 || sub_main_003024B4(node->m_name, name) != 0) {
        return 0xFFFF;
    }
    const Unk_NameTreeNode *first = nodes + 1;
    return static_cast<u16>(node - first);
}
