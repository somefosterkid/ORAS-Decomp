//@flags: fpreg
//! DllField:0x0006F33C sub_DllField_0006F33C
#include "types.h"
#include "DllField/Unk_DllField_vtable_0010AFE8.h"
#include "DllField/Unk_000C3168.h"

extern "C" void sub_DllField_0006F33C(Unk_DllField_vtable_0010AFE8 *self)
{
    Unk_000C3168_Mem *mem = static_cast<Unk_000C3168_Mem *>(self->m_28any);
    sub_DllField_00000520(mem, sizeof(Unk_000C3168_Mem));
    mem->m_8 = self->m_2c;
    mem->m_c.x = self->m_68;
    mem->m_c.y = self->m_6c;
    mem->m_0 = self->m_5c;
    mem->m_4half = self->m_60;
    mem->m_14 = self->m_54;
    mem->m_48 = self->m_bc;
    f32 f5 = self->m_90;
    f32 f6 = self->m_94;
    f32 f7 = self->m_98;
    f32 f4 = self->m_8c;
    f32 f8 = self->m_9c;
    f32 f9 = self->m_a0;
    f32 f10 = self->m_a4;
    mem->m_18.x = self->m_88;
    mem->m_18.y = f4;
    mem->m_18.z = f5;
    mem->m_18.w = f6;
    mem->m_28[0] = f7;
    mem->m_28[1] = f8;
    mem->m_28[2] = f9;
    mem->m_28[3] = f10;
    f4 = self->m_ac;
    f5 = self->m_b0;
    f6 = self->m_b4;
    mem->m_28[4] = self->m_a8;
    mem->m_28[5] = f4;
    mem->m_28[6] = f5;
    mem->m_28[7] = f6;
    u8 kind;
    if (self->m_5cbyte == 4) {
        kind = 10;
    } else {
        kind = 9;
    }
    mem->m_50 = kind;
    Unk_000C3168_Obj *obj = sub_DllField_00003CC8(static_cast<Unk_000C3168_Src *>(self->m_1c), mem);
    self->m_20 = obj;
    obj->Unk2(self->m_1c);
}
