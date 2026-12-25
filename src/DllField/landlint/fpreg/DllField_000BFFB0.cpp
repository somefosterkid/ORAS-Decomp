//@flags: fpreg
//! DllField:0x000BFFB0 sub_DllField_000BFFB0
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AEB8.h"
#include "DllField/Unk_000BF8D4.h"
#include "DllField/sub_DllField_00005248.h"
#include "proto/sub_DllField_000005F8.h"
#include "DllField/sub_DllField_00003D38.h"
#include "main/sub_main_0043F078.h"
#include "DllField/sub_DllField_000C0114.h"
#include "DllField/sub_DllField_00000810.h"
#include "DllField/sub_DllField_00000568.h"

static __forceinline void Poll_000BFFB0(Unk_DllField_vtable_0010AEB8 *self, Unk_000C3168_Obj *held) {
    if (held != 0 && held->Unk3(self->m_1c) != 0) {
        f_DllField_000708C4(self, &self->m_20);
    }
}

extern "C" s32 sub_DllField_000BFFB0(Unk_DllField_vtable_0010AEB8 *self) {
    Unk_000C3168_Obj *held = self->m_20obj;
    Poll_000BFFB0(self, held);
    if (self->m_a5 != 0 && sub_DllField_00005248(held, 0) != 0) {
        if (self->m_a2 != 0) {
            sub_DllField_00000808(&self->m_08);
            if (self->m_6c != 0) {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                if (self->m_6c != 0) {
                    delete self->m_6c;
                    self->m_6c = 0;
                }
            }
            sub_main_0043F078(self->m_24win, 1, 0);
            return 7;
        }
        if (self->m_a3 != 0) {
            if (self->m_6c != 0) {
                sub_DllField_000005F8();
                sub_DllField_00003D38();
                if (self->m_6c != 0) {
                    delete self->m_6c;
                    self->m_6c = 0;
                }
            }
            sub_main_0043F078(self->m_24win, 1, 0);
            if (sub_DllField_000C0114(self) != 0) {
                return 8;
            }
            sub_DllField_00000810(1);
            return 0xE;
        }
        sub_DllField_00000568(1, 4, 1, 0);
        self->m_a3 = 1;
    }
    return 4;
}
