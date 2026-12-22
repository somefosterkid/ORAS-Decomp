//! DllSequence:0x00001678 sub_DllSequence_00001678
#include "types.h"
#include "DllSequence/Unk_DllSequence_vtable_00017938.h"
extern "C" s32 sub_DllSequence_00000230(s32, int, s32, s32);
extern "C" void sub_DllSequence_00001678(Unk_DllSequence_vtable_00017938 *arg0) {
    s32 (*t)[6] = *(s32 (**)[6])&arg0->m_10;
    t[arg0->m_18][5] = arg0->m_2c;
    sub_DllSequence_00000230(arg0->m_2c, 0, arg0->m_18, 0);
}
