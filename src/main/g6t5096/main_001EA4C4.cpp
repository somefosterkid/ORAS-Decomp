//@flags: fpreg
//! 0x001EA4C4 sub_main_001EA4C4
#include "types.h"
#include "Unk_main_0039DE78.h"
#include "main/Unk_main_FileWork_0036C294.h"
#include "main/sub_main_0011C448.h"
#include "main/Unk_main_batch_g6t5096.h"

static __forceinline bool Close(Unk_main_001EA4C4 *self) {
    if (self->m_8 == 0) {
        return true;
    }
    if (sub_main_0013F8DC(self->m_8)) {
        return false;
    }
    sub_main_0011C448(2);
    delete self->m_8;
    self->m_8 = 0;
    self->m_6 = 0;
    return true;
}
extern "C" u32 sub_main_001EA4C4(Unk_main_001EA4C4 *self) {
    bool r = Close(self);
    if (r) {
        sub_main_00139DA4(self->m_424);
        self->m_428 = 0;
    }
    return r;
}
