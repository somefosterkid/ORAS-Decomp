//@flags: fpreg
//! 0x003B09CC sub_main_003B09CC
#include "types.h"
#include "HeapNew.h"
#include "main/Unk_main_Global_00617A58.h"
#include "Unk_main_vtable_005DE80C.h"
#include "main/sub_main_0016B6D4.h"
#include "proto/sub_main_001687C0.h"
#include "main/Unk_sub_main_003B09CC_Arg0.h"
extern "C" s32 sub_main_0036ECC4(Unk_main_OwnerC *o);
extern "C" void sub_main_0036ED10(Unk_main_OwnerC *o, Unk_main_Heap *heap, s32 index, void *buffer, s32 a4, s32 a5, s32 a6);
static __forceinline s32 GetIndex(u32 id, u32 form)
{
    if (id == 0x2D2 || id == 0x2D3 || id > 0x2D1) return 0;
    if (form != 0) {
        sub_main_001687C0(reinterpret_cast<Unk_main_vtable_005DE80C *>(data_00617A58.m_0), id, 0);
        u32 first = sub_main_0016B6D4(reinterpret_cast<Unk_main_vtable_005DE80C *>(data_00617A58.m_0), 0x1E);
        u32 num = sub_main_0016B6D4(reinterpret_cast<Unk_main_vtable_005DE80C *>(data_00617A58.m_0), 0x20);
        if (first != 0 && num > form) {
            return first + form - 1;
        }
    }
    return id;
}
extern "C" s32 sub_main_003B09CC(Unk_sub_main_003B09CC_Arg0 *self, u32 id, u32 form, Unk_main_Heap *heap)
{
    if (sub_main_0036ECC4(data_00617A58.m_4) != 0) {
        return 0;
    }
    if (self->m_0 == id && self->m_2 == form) {
        return 0;
    }
    sub_main_0036ED10(data_00617A58.m_4, heap, GetIndex(id, form), self->m_4, 0x11, 0, 0);
    self->m_0 = id;
    self->m_2 = form;
    self->m_8 = 0;
    return 1;
}
