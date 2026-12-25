//@flags: fpreg
//! 0x0036F75C sub_main_0036F75C
#include "types.h"
#include "Unk_main_small_00353EDC.h"
#include "main/Unk_main_CroList.h"

extern s32 data_005A55FC;
extern "C" s32 sub_main_001FCB60(Unk_main_CroModule *module);
extern "C" void sub_main_001FC790(Unk_main_CroModule *module);

static __forceinline void Halt()
{
    for (;;) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(&data_005A55FC);
        }
    }
}

extern "C" void sub_main_0036F75C(Unk_main_CroList *list, Unk_main_CroModule *module, s32 check)
{
  s32 check_l = check;
  Unk_main_CroModule * module_l = module;
    s32 check_c = check_l;
    if (module_l == 0) Halt();
    s32 index = list->Find(module_l);
    if (index < 0) Halt();
    if (check_c != 0 && sub_main_001FCB60(module_l) == 0) Halt();
    sub_main_001FC790(module_l);
}
