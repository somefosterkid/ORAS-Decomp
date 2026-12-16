#include "types.h"

#include "DllSequence/Unk_SeqQuad.h"
struct Unk_SeqObj { u8 pad_00[0x2C]; Unk_SeqQuad quad_2C; };

//! DllSequence:0x00005B98 f_DllSequence_00005B98
void f_DllSequence_00005B98(Unk_SeqObj* self, u32 a, u32 b, u32 c, u32 d) {
    self->quad_2C.a = a;
    self->quad_2C.b = b;
    self->quad_2C.c = c;
    self->quad_2C.d = d;
}
