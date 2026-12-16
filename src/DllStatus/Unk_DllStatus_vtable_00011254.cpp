//@flags: fpreg
#include "DllStatus/Unk_DllStatus_vtable_00011254.h"

void sub_00360E7C(void*);
extern u32 sub_0012FA94(void*, u32);
extern void* sub_004C6594(void*, u32);
extern void sub_0014D098(void*, void*, u32, u32, u32);
extern void sub_003494B0(void*, u32);
extern "C" void* data_DllStatus_00015530;

// The class, its fields and their names are guesses: only the offsets are the game's.

//! DllStatus:0x00002D84 Unk_DllStatus_vtable_00011254::~Unk_DllStatus_vtable_00011254@D1
//! DllStatus:0x00002D48 Unk_DllStatus_vtable_00011254::~Unk_DllStatus_vtable_00011254@D0
Unk_DllStatus_vtable_00011254::~Unk_DllStatus_vtable_00011254()
{
    sub_00360E7C(static_cast<Unk_main_vtable_005DD480*>(this));
}

//! DllStatus:0x00002A40 Unk_DllStatus_vtable_00011254::vf2
void Unk_DllStatus_vtable_00011254::vf2()
{
    void* obj = data_DllStatus_00015530;
    u32 a = sub_0012FA94(obj, 0);
    u32 b = sub_0012FA94(obj, 2);
    sub_0014D098(sub_004C6594(static_cast<Unk_main_vtable_005DD480*>(this), 0), obj, 0, a, b);
    sub_003494B0(&m_24, a);
}
