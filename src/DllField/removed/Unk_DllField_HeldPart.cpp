// A getter with no copy in the game: armlink put its one instruction in place of the call and dropped it (DllField
// 0x000B497C). From lovinitvernon/oras-decomp (CC0); the names are guesses.
#include "DllField/upstream/FieldPartAsks_b.h"

//!removed _ZNK21Unk_DllField_HeldPart7GetPartEv
void* Unk_DllField_HeldPart::GetPart() const { return unk_24; }
