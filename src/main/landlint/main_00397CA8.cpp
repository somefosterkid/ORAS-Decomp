//! 0x00397CA8 sub_main_00397CA8
#include "types.h"
#include "main/Unk_ChainOwner.h"
extern "C" bool sub_main_00397CA8(Unk_ChainOwner *owner, Unk_ChainNode *node) {
    return Unk_ChainAppend(owner->m_148, node);
}
