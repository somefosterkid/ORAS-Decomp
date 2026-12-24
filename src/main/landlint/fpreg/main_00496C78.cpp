//@flags: fpreg
//! 0x00496C78 _Z12sub_00496C78P16Unk_00496C78_Obj
#include "types.h"
#include "main/Unk_main_00496C78.h"
void sub_00496C78(Unk_00496C78_Obj* self) {
    sub_main_00496F7C(self);
    self->m_9E8 = 0;
    self->m_9EC = 0;
    self->m_9F0 = 0;
    self->m_9D8 = -1;
    self->m_64 = 0;
    self->m_9DC = -1;
    self->m_68 = 0;
    self->m_6C = 0;
    sub_main_00497144(self, 0xE, self->m_70);
    Unk_00496C78_Blocks blk;
    sub_0049EF14(&blk);
    self->m_24 = blk;
    self->m_04 = -1;
    self->m_05 = -1;
    self->m_08 = 0;
    self->m_0C = 0;
    self->m_10 = Unk_00496C78_Pair(0, -1);
    self->m_18 = Unk_00496C78_Triple(2, 0, -1);
}
