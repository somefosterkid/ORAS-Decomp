//! 0x00326ECC sub_main_00326ECC
#include "types.h"
#include "Unk_main_vtable_005DC048.h"
#include "main/Unk_WStrLen.h"
#include "main/sub_main_00326EFC.h"

extern "C" void sub_main_00326ECC(Unk_main_vtable_005DC048 *self, u16 *str, u32 pos) {
    sub_main_00326EFC(self, str, pos, Unk_WStrLen(str));
}
