#include "types.h"

// xy_system::sequence::Command3DMoveRel virtual slot 9
extern void f_DllSequence_00000348(u32 id, void* dst);

#include "DllSequence/Unk_Cmd3DMove.h"

//! DllSequence:0x000058FC f_DllSequence_000058FC
void f_DllSequence_000058FC(Unk_Cmd3DMove* self) {
    f_DllSequence_00000348(self->id_18 & 0xFF, &self->dst_2c);
}
