#include "types.h"

// xy_system::sequence::Command3DStop virtual slot 8
extern void f_DllSequence_00000210(u32 id, u32 arg);

#include "DllSequence/Unk_Cmd3DStop.h"

//! DllSequence:0x00001510 f_DllSequence_00001510
void f_DllSequence_00001510(Unk_Cmd3DStop* self) {
    f_DllSequence_00000210(self->id_18 & 0xFF, self->arg_2c);
}
