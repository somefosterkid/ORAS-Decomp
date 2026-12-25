//! 0x0048D100 sub_main_0048D100
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_0048D65C.h"
#include "proto/sub_main_0048D65C.h"

extern "C" void sub_main_0048D100(Unk_main_Skybox *self, u8 a3, const Unk_main_0048D65C_Param *a4)
{
    Unk_main_Heap13 *first = static_cast<Unk_main_Heap13 *>(sub_0012BCA4(0x16));
    Unk_main_Heap13 *second = static_cast<Unk_main_Heap13 *>(sub_0012BCA4(0x17));
    sub_main_0048D65C(self, first, second, a3, a4);
}
