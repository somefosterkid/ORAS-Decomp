// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/f_DllField_0002877C.cpp
#include "types.h"
#include "DllField/upstream/f_DllField_0002877C.h"

// Sets a process up with a field and two vectors. All names are guesses.

class Unk_Field;

Unk_DllField_Camera* f_DllField_000E5D98(Unk_Field* field);  // the pointer at +0x100 (the linker wrote its load over the call)
void f_DllField_00001590(Unk_DllField_Process* process, Unk_Field* field);

//! DllField:0x0002877C f_DllField_0002877C
void f_DllField_0002877C(Unk_DllField_Process* process, Unk_Field* field, u8 a2, u32 a3, f32 x0, f32 y0, f32 z0, f32 x1, f32 y1,
                         f32 z1) {
    process->m_field = field;
    process->unk_37 = a2;
    process->unk_38 = a3;
    process->unk_40 = f_DllField_000E5D98(field)->unk_AA0;
    process->unk_70.x = x0;
    process->unk_70.y = y0;
    process->unk_70.z = z0;
    process->unk_7C.x = x1;
    process->unk_7C.y = y1;
    process->unk_7C.z = z1;
    f_DllField_00001590(process, field);
}
