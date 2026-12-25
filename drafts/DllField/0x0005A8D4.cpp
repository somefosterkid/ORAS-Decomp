//@flags: fpreg
//! DllField:0x0005A8D4 sub_DllField_0005A8D4
#include "types.h"
#include "HeapNew.h"
#include "DllField/FieldScriptArgs.h"
#include "DllField/FieldScriptVm.h"
#include "DllField/FieldDisposeOwner.h"
#include "DllField/Unk_DllField_ret_0008C078.h"
#include "DllField/Unk_DllField_struct_00094C64.h"

extern "C" void *sub_DllField_000001F8(u32 size, Unk_main_Heap *heap);
extern "C" Unk_main_Heap *sub_DllField_00000278(u32 id);
extern "C" Unk_SBOwner0 *sub_DllField_00000280(void *mem, Unk_main_Heap *heap);
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void *sub_DllField_000004F0(void *owner);
extern "C" Unk_DllField_00094C64_Owner *sub_DllField_00001048(void);
extern "C" void sub_DllField_00001988(void *reader, Unk_main_Heap *heap, s32 id, s32 flag);
extern "C" Unk_DllField_ret_0008C078 *sub_DllField_0008C078(Unk_DllField_00094C64_Map *map);
extern "C" s32 sub_DllField_000947F0(Unk_DllField_struct_00094C64 *self);

extern Unk_DllField_00094C64_Ids data_DllField_000F8944[];

static __forceinline Unk_SBOwner0 *NewOwner(Unk_main_Heap *mem, Unk_main_Heap *heap)
{
    void *p = sub_DllField_000001F8(0xc, mem);
    return p != 0 ? sub_DllField_00000280(p, heap) : static_cast<Unk_SBOwner0 *>(p);
}

__forceinline Unk_DllField_struct_00094C64::Unk_DllField_struct_00094C64(Unk_DllField_00094C64_Sys *sys, const Vec3 &pos, u32 index)
    : m_0(sys), m_4(pos), m_10(2), m_14(0), m_18(0)
{
    m_58 = sub_DllField_0008C078(m_0->m_48)->m_36bc->m_2ea8;
    m_1c = &data_DllField_000F8944[index];
    Unk_main_Heap *heap8 = sub_DllField_00000278(8);
    Unk_main_Heap *heap9 = sub_DllField_00000278(9);
    m_24 = NewOwner(heap8, heap8);
    m_28 = NewOwner(heap8, heap9);
    m_20 = sub_DllField_000004F0(m_0);
    sub_DllField_00001988(m_20, heap8, m_1c->m_0, 0);
}

extern "C" s32 sub_DllField_0005A8D4(FieldScriptVm *vm, const FieldScriptArgs *args)
{
    u32 index = args->m_word[1];
    const f32 *at = &args->m_float[2];
    Vec3Init pos(at[0], at[1], at[2]);
    Unk_main_Heap *heap = sub_DllField_00000278(8);
    Unk_DllField_00094C64_Owner *sys = sub_DllField_00001048();
    u16 &step = vm->m_44->m_90->m_4;
    FieldDisposeBuf *buf = &sys->m_1c->m_buf;
    switch (step) {
    case 0:
        buf->m_buffer = new (heap) Unk_DllField_struct_00094C64(sys->m_c, pos, index);
        step++;
        break;
    case 1:
        if (sub_DllField_000947F0(static_cast<Unk_DllField_struct_00094C64 *>(buf->m_buffer))) {
            step = 0;
            return 1;
        }
        break;
    default:
        sub_DllField_00000330(0, 0, 0);
        break;
    }
    return 0;
}
