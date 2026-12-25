//! DllFieldEventEntranceIn:0x00001978 _ZN43Unk_DllFieldEventEntranceIn_vtable_000028E0D1Ev
#include "types.h"
#include "DllFieldEventEntranceIn/Unk_DllFieldEventEntranceIn_vtable_000028E0.h"
// ctorgen (g6t135): the vptr store is the compiler's, from the class declaration
extern "C" s32 sub_DllFieldEventEntranceIn_000001A0(void *);
extern "C" s32 sub_DllFieldEventEntranceIn_000002A8(Unk_DllField_Sys_00032F8C *);
extern "C" s32 sub_DllFieldEventEntranceIn_000002F8(void);

Unk_DllFieldEventEntranceIn_vtable_000028E0::~Unk_DllFieldEventEntranceIn_vtable_000028E0() {
    sub_DllFieldEventEntranceIn_000002A8(m_1c);
    sub_DllFieldEventEntranceIn_000002F8();
}
