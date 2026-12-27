//@flags: fpreg
//! DllPCMenu:0x0000165C sub_DllPCMenu_0000165C
#include "types.h"
#include "Unk_main_vtable_005DD490.h"
#include "DllPCMenu/Unk_DllPCMenu_vtable_00003438.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_0.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28.h"
#include "DllPCMenu/Unk_DllPCMenu_struct_00000530_28_4.h"
extern "C" void sub_DllPCMenu_000002F0(Unk_main_vtable_005DD490 *heaps, u32 parentId, u32 parentSize, u32 heapId, u32 size);
static __forceinline void MakeHeaps(Unk_main_vtable_005DD490 *h, u32 parentId, u32 parentSize, const u32 &heapId, u32 size) { sub_DllPCMenu_000002F0(h, parentId, parentSize, heapId, size); }
extern "C" void sub_DllPCMenu_0000165C(Unk_DllPCMenu_struct_00000530 *self) {
    MakeHeaps(&self->m_2c, 0x115, 0x300000, 0x116, 0x800000);
    self->m_28 = static_cast<Unk_DllPCMenu_struct_00000530_28 *>(sub_DllPCMenu_000002F8(0x40, self->m_2c.field_4));
    {
        Unk_DllPCMenu_struct_00000530_28_4 *res = new (self->m_2c.field_4) Unk_DllPCMenu_struct_00000530_28_4(self->m_c);
        self->m_28->m_4 = res;
    }
    Unk_DllPCMenu_vtable_00003438 *view = new (self->m_2c.field_4) Unk_DllPCMenu_vtable_00003438(&self->m_2c);
    self->m_28->m_0 = reinterpret_cast<Unk_DllPCMenu_struct_00000530_28_0 *>(view);
}
