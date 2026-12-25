//@flags: fpreg
//! DllBattle:0x000A5E30 sub_DllBattle_000A5E30
#include "types.h"
#include "HeapNew.h"
#include "Unk_DllBattle_vtable_000E57E0.h"
#include "glob/Unk_data_DllBattle_0000F474.h"
extern Unk_data_DllBattle_0000F474 data_DllBattle_0000F474;
extern const u16 data_DllBattle_000DB56C[];
extern "C" u32 sub_0011FCC4(u32 kind);
extern "C" void sub_DllBattle_000A5E30(Unk_DllBattle_vtable_000E57E0 *view, s32 value, s32 value2, Unk_main_Heap *heap, s32 keep) {
    data_DllBattle_0000F474.m_0 = view;
    data_DllBattle_0000F474.m_4 = value2;
    data_DllBattle_0000F474.m_78 = value;
    data_DllBattle_0000F474.m_74 = heap;
    s32 wait = view->field_10->m_a8 & 0x200;
    if (wait != 0) {
        wait = 1;
    }
    data_DllBattle_0000F474.m_7c = wait;
    data_DllBattle_0000F474.m_7e = 0;
    data_DllBattle_0000F474.m_8 = new (heap) Unk_main_sub_00120D7C(heap);
    data_DllBattle_0000F474.m_8->m_10 = 1;
    data_DllBattle_0000F474.m_c = new (heap) Unk_main_vtable_005DE3BC(0x640, heap);
    data_DllBattle_0000F474.m_10 = new (heap) Unk_main_vtable_005DE3BC(0x640, heap);
    if (keep) {
        for (u32 i = 0; i < 8; i++) {
            data_DllBattle_0000F474.m_14[i] = 0;
            data_DllBattle_0000F474.m_34[i] = 0;
        }
    } else {
        for (u32 i = 0; i < 8; i++) {
            data_DllBattle_0000F474.m_14[i] = new (heap) Unk_main_vtable_005DE400(sub_0011FCC4(8), data_DllBattle_000DB56C[i], heap, 0, 5);
            data_DllBattle_0000F474.m_34[i] = 0;
        }
    }
}
