// A getter with no copy in the game: armlink put its one instruction in place of the call and dropped it. 0x004CF28C
// moves the object from a saved register to r0, reads from r0 to r0, and moves the same register to r0 again for the
// next call. From lovinitvernon/oras-decomp (CC0), src/main/inlined/Unk_Keyboard4CF28C.cpp; the names are guesses.
#include "main/upstream/sub_004CF28C.h"

//!removed _ZNK18Unk_Keyboard4CF28C10GetPendingEv
void* Unk_Keyboard4CF28C::GetPending() const { return m_pending; }
