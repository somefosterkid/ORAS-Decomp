#include "types.h"

// xy_system::sequence::Command3DMovePokeRel virtual slot 9
extern void f_DllSequence_00000348(u32 id, void* dst);

#include "DllSequence/Unk_Cmd3DMove.h"

//! DllSequence:0x00007BFC f_DllSequence_00007BFC
void f_DllSequence_00007BFC(Unk_Cmd3DMove* self) {
    f_DllSequence_00000348(self->id_18 & 0xFF, &self->dst_2c);
}
