//@flags: fpreg
//! 0x0048AE20 sub_main_0048AE20
#include "main/Unk_sub_main_0048AE20_Arg0.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
extern "C" void sub_main_0048AE20(Unk_sub_main_0048AE20_Arg0 *self, s32 i) {
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&self->m_88);
    if (i != 4) {
        self->m_4[i] = 1;
    }
}
