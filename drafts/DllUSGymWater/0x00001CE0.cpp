//! DllUSGymWater:0x00001CE0 sub_DllUSGymWater_00001CE0
#include <new>
#include "types.h"
#include "DllUSGymWater/Unk_DllUSGymWater_1CE0_00001CE0.h"

extern "C" Unk_DllUSGymWater_1CE0_Context_00001CE0 *sub_DllUSGymWater_000001C0(Unk_DllUSGymWater_1CE0_Owner_00001CE0 *owner);
extern "C" void sub_DllUSGymWater_00000258(void *player, Unk_DllUSGymWater_1CE0_Pos_00001CE0 *pos);
extern "C" u16 *sub_DllUSGymWater_00000368(u8 *flags, u16 id);
extern "C" void sub_DllUSGymWater_000001A8(u32 id, s32 a, s32 b, s32 c);
extern "C" s32 sub_DllUSGymWater_000001E0(void *player);
extern "C" void sub_DllUSGymWater_000001E8(void *player, s32 a, s32 b);
extern "C" void *sub_DllUSGymWater_000003A0(void *heap);
extern "C" void *sub_DllUSGymWater_000002F0(u32 size, void *allocator);
extern "C" void sub_DllUSGymWater_000003B0(void *heap, void *event);
extern "C" void sub_DllUSGymWater_00001904(Unk_DllUSGymWater_1CE0_Self_00001CE0 *self, s32 index, f32 rate);

extern Unk_DllUSGymWater_1CE0_Point_00001CE0 data_DllUSGymWater_00003020[];
extern Unk_DllUSGymWater_1CE0_Floor_00001CE0 *data_DllUSGymWater_00004B20[];

static __forceinline bool HasBits(const u32 &value, const u32 &mask)
{
    return (value & mask) == mask;
}

static __forceinline s32 ToGrid(f32 v)
{
    return (s32)v / 18;
}

static __forceinline bool IsHole(const s32 &x, const s32 &z)
{
    for (s32 k = 0; k < 36; k++) {
        if (data_DllUSGymWater_00003020[k].x == x && data_DllUSGymWater_00003020[k].z == z) {
            return true;
        }
    }
    return false;
}

template <class T>
static __forceinline T *CreateEvent(void *heap)
{
    T *e = new (sub_DllUSGymWater_000002F0(sizeof(T), sub_DllUSGymWater_000003A0(heap))) T(sub_DllUSGymWater_000003A0(heap));
    T *e_s = e;
    sub_DllUSGymWater_000003B0(heap, e_s);
    return e;
}

static __forceinline void SetBit(u8 *bits, u32 bit)
{
    bits[bit >> 3] |= 1 << (bit & 7);
}

extern "C" s32 sub_DllUSGymWater_00001CE0(Unk_DllUSGymWater_1CE0_Self_00001CE0 *self, u32)
{
    u16 *work;
    Unk_DllUSGymWater_1CE0_Context_00001CE0 *context = sub_DllUSGymWater_000001C0(self->owner);
    if (self->state == 4) {
        if (context == 0) {
            return 0;
        }
        Unk_DllUSGymWater_1CE0_Context_00001CE0 * context_in = context;
        Unk_DllUSGymWater_1CE0_Owner_00001CE0 * h3 = self->owner;
        Unk_DllUSGymWater_1CE0_System_00001CE0 * h1 = h3->system;
        void *player = context_in->player;
        Unk_DllUSGymWater_1CE0_Save_00001CE0 * * h2 = h1->save;
        s32 base = 0;
        u8 *flags = (*h2)->flags;
        s32 index = 0;
        Unk_DllUSGymWater_1CE0_Pos_00001CE0 pos;
        sub_DllUSGymWater_00000258(player, &pos);
        s32 py = ToGrid(pos.y);
        s32 px = ToGrid(pos.x);
        s32 pz = ToGrid(pos.z);
        for (s32 n = 0; n < 3; n++) {
            Unk_DllUSGymWater_1CE0_Floor_00001CE0 * h7 = data_DllUSGymWater_00004B20[n];
            work = sub_DllUSGymWater_00000368(flags, h7->flagId);
            if (h7 == 0 || *work == 1) {
                continue;
            }
            if (h7->cells != 0) {
                s32 stepped = 0;
                for (s32 i = 0; i < h7->height; i++) {
                    for (s32 j = 0; j < h7->width; j++) {
                        s32 cell = i * h7->width + j;
                        s32 x = h7->originX + j;
                        s32 z = h7->originZ + i;
                        s32 y = h7->posY / 18;
                        if (IsHole(x, z)) {
                            continue;
                        }
                        if (x == px && y == py && pz == z) {
                            stepped = 1;
                            switch (h7->cells[cell].state) {
                            case 0:
                                h7->cells[cell].state = 1;
                                SetBit(self->bits, base + cell);
                                sub_DllUSGymWater_00001904(self, index, 1.0f);
                                sub_DllUSGymWater_000001A8(!HasBits(context->flags, 0x20) ? 0xA0026 : 0xA0028, 0, -1, 0);
                                break;
                            case 1:
                                {
                                    self->fallIndex = index;
                                    sub_DllUSGymWater_000001E8(player, 1, sub_DllUSGymWater_000001E0(player));
                                    void * h6 = self->owner->system->heap;
                                    Unk_DllUSGymWater_vtable_000032F0_00001CE0 *fall = CreateEvent<Unk_DllUSGymWater_vtable_000032F0_00001CE0>(h6);
                                    Unk_DllUSGymWater_1CE0_Owner_00001CE0 *owner = self->owner;
                                    fall->m_18 = owner;
                                    fall->m_1c = owner->m_1a0;
                                    return 1;
                                }
                            }
                        }
                        index++;
                    }
                }
                if (stepped) {
                    for (s32 i = 0; i < h7->height; i++) {
                        for (s32 j = 0; j < h7->width; j++) {
                            s32 cell = i * h7->width + j;
                            if (h7->cells[cell].state != 1) {
                                s32 h5 = 0;
                                return h5;
                            }
                        }
                    }
                    Unk_DllUSGymWater_vtable_000032D0_00001CE0 *clear = CreateEvent<Unk_DllUSGymWater_vtable_000032D0_00001CE0>(self->owner->system->heap);
                    s32 cx = ToGrid(pos.x);
                    {
                        s32 h4 = 0;
                        s32 cz = ToGrid(pos.z);
                        Unk_DllUSGymWater_1CE0_Point_00001CE0 *goals = h7->goals;
                        if ((goals[0].x == cx && goals[h4].z == cz) || (goals[1].x == cx && goals[1].z == cz) || (goals[2].x == cx && goals[2].z == cz)) {
                            Unk_DllUSGymWater_1CE0_Floor_00001CE0 * h0 = h7;
                            h0->m_18 = 1;
                            *work = 1;
                        }
                    }
                    Unk_DllUSGymWater_1CE0_Self_00001CE0 * self_in_2 = self;
                    void *object = self_in_2->objects[2 - n];
                    Unk_DllUSGymWater_1CE0_Owner_00001CE0 *owner = self->owner;
                    clear->m_18 = owner;
                    clear->m_1c = owner->m_1a0;
                    clear->m_20 = h7;
                    clear->m_24 = object;
                    return 1;
                }
            }
            base = h7->width * h7->height + base;
        }
    }
    return 0;
}
