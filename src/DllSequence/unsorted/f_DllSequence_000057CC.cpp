#include "types.h"
#include "proto/f_DllSequence_00000348.h"

// xy_system::sequence::Command3DMoveAbs virtual slot 9

#include "DllSequence/Unk_Cmd3DMove.h"

//! DllSequence:0x000057CC f_DllSequence_000057CC
void f_DllSequence_000057CC(Unk_Cmd3DMove* self) {
    f_DllSequence_00000348(self->id_18 & 0xFF, &self->dst_2c);
}
