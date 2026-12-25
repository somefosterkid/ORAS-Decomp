//@flags: fpreg
//! 0x004859A8 sub_main_004859A8
#include "types.h"
#include "main/Unk_main_struct_004859A8.h"
extern "C" f32 data_0057C580[];
extern "C" void sub_main_004859A8(Unk_main_struct_004859A8 *arg0, f32 value) {
    const f32 *p = data_0057C580;
    (arg0->m_2c) = value;
    if ((arg0->m_2c) > *p || (p = &data_0057C580[1], (arg0->m_2c) < *p)) {
        (arg0->m_2c) = *p;
    }
}
