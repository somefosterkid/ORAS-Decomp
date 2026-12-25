//@flags: fpreg
//! 0x0045BC5C sub_main_0045BC5C
#include "main/Unk_SaveDataInterface_0045BC2C.h"
#include "main/Unk_main_004949C0.h"
extern "C" void sub_main_0045BC5C(Unk_SaveDataInterface_0045BC2C *self, const void *from) {
    sub_main_00300CDC(self->data_04, from, self->GetSize());
}
