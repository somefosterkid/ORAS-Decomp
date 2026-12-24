// A 4x4 matrix built as a copy of another one: the constructor calls the out-of-line copy 0x0015EB50, so the
// address of the new object is taken before the source is evaluated (code.bin 0x0035CDD4: add r7, sp, #K; bl
// 0x0017A4A8; mov r1, r0; mov r0, r7; bl 0x0015EB50). The name is a guess.
#ifndef MAIN_UNK_MTX44COPY_H
#define MAIN_UNK_MTX44COPY_H

#include "types.h"
#include "MathTypes.h"

extern "C" {
void sub_main_0015EB50(Mtx44 *dst, const Mtx44 *source);
const Mtx44 *sub_main_0017A4A8();  // identity 4x4
}

struct Unk_Mtx44Copy : public Mtx44 {
    __forceinline explicit Unk_Mtx44Copy(const Mtx44 *src) { sub_main_0015EB50(this, src); }
};

#endif
