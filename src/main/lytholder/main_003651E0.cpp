#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "HeapNew.h"
//! 0x003651E0 sub_main_003651E0
extern "C" void sub_main_003651E0(Unk_main_LytStrBufs *bufs, Unk_main_Heap *heap) {
    u32 var_r4;
    var_r4 = 0;
    do {
        if (bufs->m_0[var_r4] == 0) {
            bufs->m_0[var_r4] = new (heap) Unk_main_vtable_005DE3BC(0x200, heap);
        }
        var_r4 += 1;
    } while (var_r4 < 2U);
}
