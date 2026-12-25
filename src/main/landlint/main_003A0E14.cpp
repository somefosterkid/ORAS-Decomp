//@flags: O2
//! 0x003A0E14 sub_main_003A0E14
#include "types.h"
#include "HeapNew.h"
#include "Unk_main_vtable_005DE230.h"
static __forceinline void * Call1(Unk_main_Heap * const &a0, const u32 &a1, const int &a2) { return sub_0012BB30(a0, a1, a2, 1); }
extern "C" void sub_main_003A0E14(Unk_main_vtable_005DE230 *param_1, const u32 *param_2, u32 param_3, Unk_main_Heap *param_4)
{
    Unk_main_vtable_005DE230* param_1_c92 = param_1;
    Unk_main_vtable_005DE230* param_1_c2 = param_1_c92;
    void *pvVar1;
    u32 uVar2;
    uVar2 = *param_2;
    param_1_c2->m_28 = uVar2;
    pvVar1 = Call1(param_4, uVar2, 0x80);
    param_1_c2->m_24 = pvVar1;
    param_1_c2->m_2c = pvVar1;
    return;
}
