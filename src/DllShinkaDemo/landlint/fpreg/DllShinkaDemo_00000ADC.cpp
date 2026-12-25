//@flags: fpreg
//! DllShinkaDemo:0x00000ADC _ZN33Unk_DllShinkaDemo_vtable_000042ACC1ERK23Unk_DllShinkaDemo_Setup
#include "types.h"
#include "DllShinkaDemo/Unk_DllShinkaDemo_vtable_000042AC.h"
extern "C" void *sub_DllShinkaDemo_00000200(void);
extern "C" void sub_DllShinkaDemo_00000208(void *system, s32 on);

Unk_DllShinkaDemo_vtable_000042AC::Unk_DllShinkaDemo_vtable_000042AC(const Unk_DllShinkaDemo_Setup &setup) : m_2c(setup) {
    sub_DllShinkaDemo_00000208(sub_DllShinkaDemo_00000200(), 1);
}
