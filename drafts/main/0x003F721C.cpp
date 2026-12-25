//@flags: fpreg
//! 0x003F721C sub_main_003F721C
#include "types.h"
#include "HeapNew.h"
#include "proto/sub_main_0013FA78.h"
#include "Unk_main_vtable_005DD6F8.h"
#include "main/Unk_main_003F721C_Owner.h"

extern "C" Unk_main_vtable_005DD6F8 *sub_main_0011CA2C(void *buf, Unk_main_Heap *heap, u32 arc, u32 mode);
extern "C" s32 sub_main_0036EF58(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_main_0036EEFC(Unk_main_vtable_005DD6F8 *file);
extern "C" void *sub_main_0012BAFC(Unk_main_Heap *heap, u32 size);
extern "C" u32 sub_main_0011CA10(Unk_main_vtable_005DD6F8 *file, s32 index);
extern "C" void *sub_main_0012BB4C(Unk_main_Heap *heap, u32 size, s32 align);
extern "C" s32 sub_main_0036ED10(Unk_main_vtable_005DD6F8 *file, Unk_main_Heap *heap, s32 index, void *buffer, s32 a4, s32 a5, s32 a6);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" s32 sub_main_0036ECC4(Unk_main_vtable_005DD6F8 *file);
extern "C" u32 sub_main_00132374(void *data);
extern "C" void sub_main_0036B194(void *src, void *dst, s32 a2);
extern "C" void sub_main_00139DA4(void *p);
extern "C" void *sub_main_0012FC88(Unk_main_003F721C_Res *res, u32 index);

extern "C" void sub_main_003F721C(Unk_main_003F721C_Owner *self)
{
    switch (self->m_3afc) {
    case 1:
        {
            s32 zero = 0;
            Unk_main_Heap_Slot13 *heap = static_cast<Unk_main_Heap_Slot13 *>(sub_0012BCA4(9));
            void *mem = sub_main_0013FA78(0x78, heap, 1);
            if (mem) {
                mem = sub_main_0011CA2C(mem, heap, 0xa9, zero);
            }
            self->m_3b00 = static_cast<Unk_main_vtable_005DD6F8 *>(mem);
            sub_main_0036EF58(self->m_3b00, heap->vf13(), heap->vf13());
            self->m_3afc = 2;
            break;
        }
    case 2:
        if (!sub_main_0036EEFC(self->m_3b00)) {
            break;
        }
        self->m_3afc = 3;
    case 3:
        {
            Unk_main_Heap *heap = sub_0012BCA4(9);
            self->m_3b08 = static_cast<void **>(sub_main_0012BAFC(heap, self->m_3b18 * sizeof(void *)));
            for (s32 i = 0; i < self->m_3b18; i++) {
                self->m_3b08[i] = 0;
            }
            u32 size = sub_main_0011CA10(self->m_3b00, self->m_3b14);
            self->m_3b04 = sub_main_0012BB4C(heap, size, -heap->vf7());
            if (!sub_main_0036ED10(self->m_3b00, heap, self->m_3b14, self->m_3b04, 0x11, 0, 0)) {
                sub_main_0011F074(0, 0, 0);
            }
            self->m_3afc = 4;
        }
    case 4:
        if (!sub_main_0036ECC4(self->m_3b00)) {
            u32 size = sub_main_00132374(self->m_3b04);
            void *data = sub_main_0012BB4C(sub_0012BCA4(9), size, 0x80);
            sub_main_0036B194(self->m_3b04, data, 0);
            sub_main_00139DA4(self->m_3b04);
            self->m_3b04 = data;
            self->m_3b0c.Set0(data);
            delete self->m_3b00;
            self->m_3b00 = 0;
            self->m_3afc = 0;
            for (u32 i = 0; i < self->m_3b18; i++) {
                self->m_3b08[i] = sub_main_0012FC88(&self->m_3b0c, i);
            }
        }
        break;
    }
}
