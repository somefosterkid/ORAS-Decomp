//@flags: fpreg
#include "DllStatus/Unk_DllStatus_vtable_00011360.h"
#include "proto/sub_004C6594.h"
#include "proto/sub_00360E7C.h"

extern u32 sub_0012FA94(void*, u32);
extern void sub_0014D098(void*, void*, u32, u32, u32);
extern "C" void* data_DllStatus_00015530;

// The class, its fields and their names are guesses: only the offsets are the game's.

//! DllStatus:0x0000A148 Unk_DllStatus_vtable_00011360::~Unk_DllStatus_vtable_00011360@D1
//! DllStatus:0x0000A114 Unk_DllStatus_vtable_00011360::~Unk_DllStatus_vtable_00011360@D0
//! DllStatus:0x0000EB78 _ZThn8_N29Unk_DllStatus_vtable_00011360D1Ev
//! DllStatus:0x0000EB44 _ZThn8_N29Unk_DllStatus_vtable_00011360D0Ev
Unk_DllStatus_vtable_00011360::~Unk_DllStatus_vtable_00011360()
{
    sub_00360E7C(static_cast<Unk_main_vtable_005DD480*>(this));
}

//! DllStatus:0x00009FB4 Unk_DllStatus_vtable_00011360::vf2
void Unk_DllStatus_vtable_00011360::vf2()
{
    void* obj = data_DllStatus_00015530;
    u32 a = sub_0012FA94(obj, 0);
    u32 b = sub_0012FA94(obj, 2);
    sub_0014D098(sub_004C6594(static_cast<Unk_main_vtable_005DD480*>(this), 0), obj, 0, a, b);
}
