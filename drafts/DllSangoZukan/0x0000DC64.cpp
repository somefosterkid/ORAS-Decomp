//! DllSangoZukan:0x0000DC64 sub_DllSangoZukan_0000DC64
#include <new>
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_init_0000DC64.h"

extern "C" void *sub_DllSangoZukan_00000210(u32 size, Unk_main_Heap *heap);
extern "C" void sub_DllSangoZukan_000002B0(u32 a, u32 b, u32 c);
extern "C" void sub_DllSangoZukan_00000620(Unk_DllSangoZukan_map_0000DC64 *map, s32 a, s32 b, s32 c);
extern "C" Unk_DllSangoZukan_res18_0000DC64 *sub_DllSangoZukan_00000870(void *p);
extern "C" __softfp void sub_DllSangoZukan_00000878(Unk_DllSangoZukan_res18_0000DC64 *p, Unk_main_Heap *heap, u32 a, u32 b, f32 c);
extern "C" Unk_DllSangoZukan_res2C_0000DC64 *sub_DllSangoZukan_00000880(void *p, Unk_main_Heap *heap, Unk_DllSangoZukan_data13140_0000DC64 *data);
extern "C" void sub_DllSangoZukan_00000888(Unk_DllSangoZukan_res2C_0000DC64 *p, s32 a, Unk_main_Heap *heap);
extern "C" s32 sub_DllSangoZukan_00000890(Unk_DllSangoZukan_res2C_0000DC64 *p, Unk_main_Heap *heap);
extern "C" void sub_DllSangoZukan_00000898(Unk_DllSangoZukan_map_0000DC64 *map, Unk_DllSangoZukan_vtable_00030E0C *listener);
extern "C" u32 sub_DllSangoZukan_000008A0(Unk_DllSangoZukan_field_0000DC64 *field, u16 zone);
extern "C" s32 sub_DllSangoZukan_000008A8(Unk_DllSangoZukan_field_0000DC64 *field, u16 id, u32 *out);
extern "C" void sub_DllSangoZukan_000008B0(Unk_DllSangoZukan_map_0000DC64 *map, u32 id);
extern "C" void sub_DllSangoZukan_000008B8(Unk_DllSangoZukan_map_0000DC64 *map);
extern "C" void sub_DllSangoZukan_000008C0(Unk_DllSangoZukan_map_0000DC64 *map);
extern "C" void sub_DllSangoZukan_0000A32C(Unk_DllSangoZukan_shared_0000DC64 *shared, u32 a, u32 b);

static __forceinline void CreateRes18(Unk_DllSangoZukan_shared_0000DC64 *shared, u32 b, Unk_main_Heap *heap, u32 a, f32 c) {
    Unk_main_Heap *heap_s = heap;
    Unk_DllSangoZukan_res18_0000DC64 *p = static_cast<Unk_DllSangoZukan_res18_0000DC64 *>(sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_res18_0000DC64), heap));
    if (p) {
        p = sub_DllSangoZukan_00000870(p);
    }
    shared->m_04 = p;
    sub_DllSangoZukan_00000878(p, heap_s, a, b, c);
}

static __forceinline void SetOutputs(Unk_DllSangoZukan_vtable_00030E0C *listener, u8 *a, u8 *b, u32 *c) {
    listener->m_4 = a;
    listener->m_8 = b;
    listener->m_c = c;
}

static inline void TwinHeld(Unk_DllSangoZukan_view_0000DC64 * self, int kHeld)
{
    if (self->m_130) {
        self->m_130->m_b7_0 = kHeld;
    }
}

static __forceinline bool Ask1(Unk_DllSangoZukan_shared_0000DC64 *s) {
    if (s->m_04) {
        return true;
    }
    return false;
}

extern "C" void sub_DllSangoZukan_0000DC64(Unk_DllSangoZukan_view_0000DC64 *self) {
    self->m_128 = new (sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_vtable_00030E0C), self->m_08)) Unk_DllSangoZukan_vtable_00030E0C;
    SetOutputs(self->m_128, &self->m_148, &self->m_149, &self->m_14C);
    Unk_DllSangoZukan_shared_0000DC64 *shared = self->m_18->m_48;
    Unk_DllSangoZukan_shared_0000DC64 *shared_s = shared;
    if (!shared->m_04) {
        CreateRes18(shared_s, self->m_10, self->m_08, self->m_0C, self->m_14);
    }
    Unk_DllSangoZukan_shared_0000DC64 *s = self->m_18->m_48;
    if (!s->m_08) {
        Unk_DllSangoZukan_data13140_0000DC64 *data = &self->m_18->m_10->m_00->m_13140;
        if (Ask1(s)) {
            Unk_DllSangoZukan_res2C_0000DC64 *p = static_cast<Unk_DllSangoZukan_res2C_0000DC64 *>(sub_DllSangoZukan_00000210(sizeof(Unk_DllSangoZukan_res2C_0000DC64), s->m_04->m_04));
            if (p) {
                p = sub_DllSangoZukan_00000880(p, s->m_04->m_04, data);
            }
            s->m_08 = p;
            sub_DllSangoZukan_00000888(p, 0, s->m_04->m_04);
            if (!sub_DllSangoZukan_00000890(s->m_08, s->m_04->m_04)) {
                sub_DllSangoZukan_000002B0(0, 0, 0);
            }
        }
    }
    self->m_134 = reinterpret_cast<Unk_DllSangoZukan_field_0000DC64 *>(self->m_18->m_48->m_08);
    if (!self->m_18->m_48->m_0C) {
        sub_DllSangoZukan_0000A32C(self->m_18->m_48, self->m_18->m_08, self->m_18->m_1C->m_50);
    }
    Unk_DllSangoZukan_parent_0000DC64 *parent = self->m_18;
    self->m_12C = parent->m_48->m_0C;
    self->m_130 = parent->m_48->m_10;
    sub_DllSangoZukan_00000898(self->m_12C, self->m_128);
    {
        u32 id = 0;
        u16 key = sub_DllSangoZukan_000008A0(self->m_134, self->m_18->m_10->m_120.GetZone());
        if (sub_DllSangoZukan_000008A8(self->m_134, key, &id)) {
            self->m_141 = 1;
            self->m_144 = id;
            sub_DllSangoZukan_000008B0(self->m_12C, id);
            self->m_149 = 1;
            self->m_14C = id;
        } else {
            self->m_141 = 0;
            self->m_144 = 0;
            self->m_149 = 0;
            self->m_14C = 0;
        }
    }
    sub_DllSangoZukan_000008B8(self->m_12C);
    sub_DllSangoZukan_00000620(self->m_12C, 1, 1, 1);
    sub_DllSangoZukan_00000620(self->m_12C, 0, 0, 1);
    sub_DllSangoZukan_000008C0(self->m_12C);
    self->m_138 = 0;
    TwinHeld(self, 1);
}
