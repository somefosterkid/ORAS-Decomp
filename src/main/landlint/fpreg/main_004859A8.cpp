//@flags: fpreg
//! 0x004859A8 sub_main_004859A8
#include "types.h"
#include "main/Unk_main_struct_004859A8.h"
extern "C" f32 data_0057C580[];
extern "C" void sub_main_004859A8(Unk_main_struct_004859A8 *object, f32 value) {
    const f32 *p = data_0057C580;
    (object->m_2c) = value;
    if ((object->m_2c) > *p || (p = &data_0057C580[1], (object->m_2c) < *p)) {
        (object->m_2c) = *p;
    }
}
