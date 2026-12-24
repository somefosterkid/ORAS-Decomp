//! 0x003979AC sub_main_003979AC
#include "types.h"
#include "main/Unk_ChainOwner.h"
extern "C" bool sub_main_003979AC(Unk_ChainOwner *owner, Unk_ChainNode *node) {
    return Unk_ChainAppend(owner->m_144, node);
}
