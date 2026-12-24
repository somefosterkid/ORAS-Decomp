//! 0x00391414 sub_main_00391414
#include "types.h"
#include "Unk_ArrayBlock.h"
#include "main/Unk_main_Build_003904B8.h"
extern "C" void sub_main_00391414(Unk_main_Build_003904B8_Node *node, Unk_main_Build_003904B8_Tag *) {
    delete static_cast<Unk_ArrayBlock *>(node->m_c);
}
