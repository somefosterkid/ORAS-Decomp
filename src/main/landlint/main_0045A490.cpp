//@flags: fpreg
//! 0x0045A490 sub_main_0045A490
#include "main/Unk_SaveDataInterface_0045A460.h"
#include "main/Unk_main_004949C0.h"
extern "C" void sub_main_0045A490(Unk_SaveDataInterface_0045A460 *self, const void *from) {
    sub_main_00300CDC(self->data_04, from, self->GetSize());
}
