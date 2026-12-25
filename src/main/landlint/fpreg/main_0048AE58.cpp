//@flags: fpreg
//! 0x0048AE58 sub_main_0048AE58
#include "main/Unk_sub_main_0048AE20_Arg0.h"
#include "nn/nex/Unk_ScopedRecursiveMutexLock.h"
#include "proto/sub_main_0048AE58.h"
extern "C" void sub_main_0048AE58(Unk_sub_main_0048AE20_Arg0 *self, Unk_main_vtable_005DF63C *listener) {
    nn::nex::Unk_ScopedRecursiveMutexLock lock(&self->m_88);
    for (u32 i = 0; i < 0x20; i++) {
        if (self->m_8[i] == listener) {
            self->m_8[i] = 0;
            return;
        }
    }
}
