//! 0x003805FC sub_main_003805FC
#include "types.h"
#include "main/Unk_sub_003805FC.h"

extern "C" s32 sub_main_00102D8A(const char *a, const char *b);
extern "C" s32 sub_main_004A7EFC(void *program, s8 *binding, const char *name);
extern "C" s32 sub_main_004A8064(void *program, s8 *binding, s32 number);

const u32 *At(const Unk_sub_00380DD0_Material *material, s32 offset) {
    return reinterpret_cast<const u32 *>(reinterpret_cast<const u8 *>(material->m_c8) + offset);
}

static inline void *Allocate(Unk_main_Heap *heap, s32 size) {
    return sub_0012BB30(heap, size, heap->vf7(), 1);
}

static __forceinline void Part1(Unk_sub_003805FC *obj1, Unk_main_Heap *heap_1, s32 count_in_1) { obj1 -> m_24 = static_cast < Unk_sub_003805FC_Uniform * * > ( Allocate ( heap_1 , count_in_1 * sizeof ( Unk_sub_003805FC_Uniform * ) ) ) ; }
extern "C" void sub_main_003805FC(Unk_sub_003805FC *self, ModelHeapRef *heap, s32 unused, const Unk_sub_00380DD0_Material *material, const Unk_sub_003805FC_Source *source) {
    self->m_24 = 0;
    if (sub_main_00102D8A(material->m_8->m_28, "DefaultShader") != 0) {
        return;
    }
    self->m_8 = source->m_0;
    s32 count = source->m_c;
    self->m_14 = count;
    self->m_1c = source->m_8 != 0;
    s32 used = 0;
    if (!(count <= 0)) {
        s32 count_in = count;
        void *program = material->m_8->m_24;
        Part1(self, heap->m_heap, count_in);
        Unk_sub_003805FC_Uniform *uniform;
        if (self->m_1c) {
            uniform = &source->m_8[used++];
        } else {
            uniform = new (heap->m_heap) Unk_sub_003805FC_Uniform;
        }
        s32 found = 0;
        s32 offset = 0;
        for (s32 i = 0; i < self->m_14; i++) {
            s32 kind = 1;
            s32 fixed = 0;
            s32 number = -1;
            f32 x = 0.0f;
            f32 y = 0.0f;
            f32 z = 0.0f;
            f32 w = 0.0f;
            if (source->m_4 != 0) {
                const f32 *values = source->m_4[i].m_8;
                x = values[0];
                y = values[1];
                z = values[2];
                w = values[3];
                kind = source->m_4[i].m_0;
                fixed = source->m_4[i].m_4;
                number = source->m_4[i].m_18;
            }
            if (kind == 1) {
                offset = 0;
            }
            if (found == 1 || kind == 1) {
                if (number != -1) {
                    found = sub_main_004A8064(program, &uniform->m_4, number & 0xff);
                } else {
                    Unk_sub_003805FC * self_in = self;
                    found = sub_main_004A7EFC(program, &uniform->m_4, self_in->m_8[i]);
                }
            }
            if (found != 0) {
                uniform->m_0 = 0;
                uniform->m_c[0] = x;
                uniform->m_c[1] = y;
                uniform->m_c[2] = z;
                uniform->m_c[3] = w;
                
                if (fixed == 0) {
                    Unk_main_vtable_005DDD2C listener(uniform->m_6, uniform->m_c);
                    if (kind != 0) {
                        offset = sub_main_0037B738(At(material, offset), material->m_cc - offset, &listener);
                    } else {
                        const Unk_sub_00380DD0_Material * material_in = material;
                        sub_main_0037B738(At(material_in, offset), material_in->m_cc - offset, &listener);
                    }
                }
                self->m_24[i] = uniform;
                if (self->m_1c) {
                    uniform = &source->m_8[used++];
                } else {
                    uniform = new (heap->m_heap) Unk_sub_003805FC_Uniform;
                }
            } else {
                self->m_24[i] = 0;
            }
        }
        if (!self->m_1c) {
            delete uniform;
        }
    }
}
