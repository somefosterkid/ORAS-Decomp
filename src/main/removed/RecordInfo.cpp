// A getter with no copy in the game: armlink put its one instruction in place of the call and dropped it. 0x001EB8BC
// loads the word at +0x468 on a condition and never uses it, which armcc writes only for a call. From
// lovinitvernon/oras-decomp (CC0), src/main/inlined/RecordInfo.cpp; the names are guesses.
#include "main/upstream/Unk_RecordInfo.h"

//!removed _ZNK14Unk_RecordInfo9GetResultEv
void* Unk_RecordInfo::GetResult() const { return m_result; }
