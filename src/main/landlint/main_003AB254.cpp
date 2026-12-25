//! 0x003AB254 sub_main_003AB254
#include "types.h"
#include "Unk_main_vtable_005DE6D8.h"
#include "proto/sub_main_00503508.h"
static __forceinline s32 Exec(Unk_main_vtable_005DE6D8 *self, s32 index) {
    s32 err = sub_main_00503508(&self->m_4, 0, index);
    self->m_8c = err;
    return err;
}

extern "C" s32 sub_main_003AB254(Unk_main_vtable_005DE6D8 *self) {
    for (;;) {
        if (self->m_8e != 0) {
            return 0xC;
        }
        s32 err = Exec(self, self->m_8c != 0xC ? -1 : -2);
        if (err == 0 || err == 0xC) {
            return err;
        }
        if (self->m_88 != 0) {
            self->m_88--;
            return -1;
        }
    }
}
