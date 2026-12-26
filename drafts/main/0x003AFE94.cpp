//! 0x003AFE94 sub_main_003AFE94
#include "types.h"
#include "main/Unk_main_Triple_001709C4.h"
extern "C" void sub_main_001709C4(u8 *, u32, u32, Unk_main_Triple_001709C4);
extern "C" void sub_main_003AFE94(u8 *a, u32 b, u32 c) {
    sub_main_001709C4(a + 4, b, c, Unk_main_Triple_001709C4());
}
