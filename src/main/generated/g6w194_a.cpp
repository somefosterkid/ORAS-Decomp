//@flags: fpreg
#include "Unk_PoolVector.h"

//! 0x00540F6C Unk_PoolVector<int>::Reserve
template bool Unk_PoolVector<s32>::Reserve(u32);

//! 0x0054104C Unk_PoolVector<int>::PushBack
template bool Unk_PoolVector<s32>::PushBack(const s32*);
