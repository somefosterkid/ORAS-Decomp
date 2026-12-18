//@flags: fpreg
#include "DllStatus/Unk_DllStatus_vtable_00011384.h"
#include "proto/sub_004C6594.h"
#include "proto/sub_00360E7C.h"

void *sub_0012FA94(void *, u32);
void sub_0014D098(void *, void *, u32, void *, void *);
extern "C" void *data_DllStatus_00015530;

//! DllStatus:0x0000A648 Unk_DllStatus_vtable_00011384D1Ev
//! DllStatus:0x0000A614 Unk_DllStatus_vtable_00011384D0Ev
//! DllStatus:0x0000EBDC _ZThn8_N29Unk_DllStatus_vtable_00011384D1Ev
//! DllStatus:0x0000EBA8 _ZThn8_N29Unk_DllStatus_vtable_00011384D0Ev
Unk_DllStatus_vtable_00011384::~Unk_DllStatus_vtable_00011384() {
    sub_00360E7C(static_cast<Unk_main_vtable_005DD480 *>(this));
}

//! DllStatus:0x0000A360 Unk_DllStatus_vtable_00011384::vf2
void Unk_DllStatus_vtable_00011384::vf2() {
    void *owner = data_DllStatus_00015530;
    void *a = sub_0012FA94(owner, 0);
    void *b = sub_0012FA94(owner, 2);
    sub_0014D098(sub_004C6594(static_cast<Unk_main_vtable_005DD480 *>(this), 0), owner, 0, a, b);
}
