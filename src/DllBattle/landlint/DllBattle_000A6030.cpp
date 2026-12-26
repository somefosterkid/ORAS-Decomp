//@flags: fpreg
//! DllBattle:0x000A6030 sub_DllBattle_000A6030
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE400.h"
#include "DllBattle/Unk_DllBattle_000528BC.h"

extern "C" void sub_DllBattle_000A6030(s32 value, Unk_main_Heap *heap) {
    u32 index = 0;
    do {
        data_DllBattle_0000F474.m_14[index] = new (heap) Unk_main_vtable_005DE400(data_DllBattle_0000F474.m_34[index], heap);
        index += 1;
    } while (index < 8U);
}
