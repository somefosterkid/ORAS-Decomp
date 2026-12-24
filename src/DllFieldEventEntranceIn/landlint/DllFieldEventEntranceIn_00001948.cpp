//! DllFieldEventEntranceIn:0x00001948 _ZN43Unk_DllFieldEventEntranceIn_vtable_000028E0D0Ev
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028E0.h"
extern "C" void sub_DllFieldEventEntranceIn_000002A8(Unk_DllField_Sys_00032F8C *sys);
extern "C" void sub_DllFieldEventEntranceIn_000002F8(void);
Unk_DllFieldEventEntranceIn_vtable_000028E0::~Unk_DllFieldEventEntranceIn_vtable_000028E0() {
    sub_DllFieldEventEntranceIn_000002A8(m_1c);
    sub_DllFieldEventEntranceIn_000002F8();
}
