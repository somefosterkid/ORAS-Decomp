//! 0x003B22F8 sub_main_003B22F8
#include "types.h"
#include "main/Unk_sub_main_003B2028.h"
extern "C" void sub_main_003B22F8(Unk_sub_main_003B2028_Info *self, u16 id) {
    self->AddHistory(id);
}
