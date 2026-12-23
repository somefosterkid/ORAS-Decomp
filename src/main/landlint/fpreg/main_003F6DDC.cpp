//@flags: fpreg
//! 0x003F6DDC sub_main_003F6DDC
#include "types.h"
#include "InlineCopy.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
#include "Unk_Rec12_003F6DDC.h"
extern "C" void sub_main_00123274(Unk_Rec12_003F6DDC *);
extern "C" s32 sub_main_00498AF4(Unk_Rec12_003F6DDC *, u32);

extern "C" void sub_main_003F6DDC(Unk_Owner_003F6DDC *self, u32 id) {
    for (u32 i = 0; i < self->m_3b2c; i++) {
        if (sub_main_00498AF4(&self->m_3b30[i], id) != 0) {
            if (self->m_3b30[i].m_8 != 0) {
                sub_main_00123274(&self->m_3b30[i]);
            }
            self->m_3b30[i] = Unk_Rec12_003F6DDC();
            for (u32 j = i; j < self->m_3b2c - 1; j++) {
                self->m_3b30[j] = self->m_3b30[j + 1];
            }
            self->m_3b30[self->m_3b2c - 1] = Unk_Rec12_003F6DDC();
            self->m_3b2c -= 1;
        }
    }
}
