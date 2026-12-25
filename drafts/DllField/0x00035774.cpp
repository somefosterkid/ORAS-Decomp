//@flags: fpreg
//! DllField:0x00035774 sub_DllField_00035774
#include "types.h"
#include "HeapNew.h"
#include "DllField/Unk_DllField_NutsHost.h"

extern "C" {
void sub_DllField_000352B0(Unk_DllField_vtable_00107B38 *obj, Unk_main_Heap *heap, void *a3, void *a4, u8 *res);
void *sub_DllField_00000930(void *mem);
void *sub_DllField_00000940(void *mem);
void *sub_DllField_00000960(void *mem);
void *sub_DllField_0008D960(u8 *res, s32 id);
void sub_DllField_00085FFC(Unk_DllField_vtable_00107B48 *obj);
void sub_DllField_00000330(u32 a, u32 b, u32 c);
}

static inline void SetFrame(Unk_DllField_vtable_00107B48 *obj, u32 frame) {
    if (!(obj->m_34)) {
        sub_DllField_00000330(0, 0, 0);
    } else {
        obj->m_8 = frame;
        obj->m_34->vf16(frame);
        obj->m_34->vf18(obj->m_8);
    }
}

static inline void Load(Unk_DllField_vtable_00107B48 *obj, u8 *res, Unk_main_Heap *heap, void *a3, void *a4) {
    Unk_DllField_NutsModelDesc desc;
    desc.m_8 = 4;
    desc.m_c = 0;
    desc.m_4 = 0;
    desc.m_0 = 0;
    void *mem = sub_DllField_000001F8(0x17c, heap);
    mem = mem ? sub_DllField_00000930(mem) : 0;
    obj->m_34 = static_cast<Unk_main_vtable_005E118C *>(mem);
    obj->m_34->vf65(a3, a4, sub_DllField_0008D960(res, 0xba), 0, &desc);
    mem = sub_DllField_000001F8(0x10, heap);
    mem = mem ? sub_DllField_00000960(mem) : 0;
    obj->m_38 = static_cast<Unk_DllField_NutsAnim *>(mem);
    obj->m_38->vf3(a3, a4, sub_DllField_0008D960(res, 0xbb), 0);
    obj->m_34->vf66(a4, obj->m_38, 0, 0, -2, 1);
    mem = sub_DllField_000001F8(0x10, heap);
    if (mem) {
        mem = sub_DllField_00000940(mem);
    }
    obj->m_3c = static_cast<Unk_DllField_NutsAnim *>(mem);
    obj->m_3c->vf3(a3, a4, sub_DllField_0008D960(res, 0xbc), 0);
    obj->m_34->vf66(a4, obj->m_3c, 0, 1, -2, 1);
    SetFrame(obj, 0);
    sub_DllField_00085FFC(obj);
}

extern "C" void sub_DllField_00035774(Unk_DllField_NutsHost *host, Unk_main_Heap *heap, void *a3, void *a4,
                                      Unk_DllField_NutsSource *source, Unk_DllField_NutsContext *context) {
    host->m_64 = source->m_34;
    u8 *res = context->m_90;
    Unk_DllField_NutsSlot *slot = host->m_4;
    for (u32 i = 0; i < 6; i++, slot++) {
        slot->Reset();
        slot->m_4 = new (heap) Unk_DllField_vtable_00107B38;
        sub_DllField_000352B0(slot->m_4, heap, a3, a4, res);
        slot->m_8 = new (heap) Unk_DllField_vtable_00107B48;
        Load(slot->m_8, res, heap, a3, a4);
        slot->m_0 = 1;
        slot->m_c = 0x5a;
    }
}
