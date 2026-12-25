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
    sub_DllUSGymWater_000003B0(heap, e);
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
        Unk_DllUSGymWater_1CE0_Context_00001CE0 * context_in_2 = context;
        Unk_DllUSGymWater_1CE0_Context_00001CE0 * context_in = context_in_2;
        void *player = context_in->player;
        s32 base = 0;
        s32 index = 0;
        u8 *flags = (*self->owner->system->save)->flags;
        Unk_DllUSGymWater_1CE0_Pos_00001CE0 pos;
        sub_DllUSGymWater_00000258(player, &pos);
        s32 px = ToGrid(pos.x);
        s32 py = ToGrid(pos.y);
        s32 pz = ToGrid(pos.z);
        for (s32 n = 0; n < 3; n++) {
            Unk_DllUSGymWater_1CE0_Floor_00001CE0 *floor = data_DllUSGymWater_00004B20[n];
            work = sub_DllUSGymWater_00000368(flags, floor->flagId);
            if (floor == 0 || *work == 1) {
                continue;
            }
            if (floor->cells != 0) {
                s32 stepped = 0;
                for (s32 i = 0; i < floor->height; i++) {
                    for (s32 j = 0; j < floor->width; j++) {
                        s32 cell = i * floor->width + j;
                        s32 x = floor->originX + j;
                        s32 z = floor->originZ + i;
                        s32 y = floor->posY / 18;
                        if (IsHole(x, z)) {
                            continue;
                        }
                        if (px == x && py == y && pz == z) {
                            stepped = 1;
                            switch (floor->cells[cell].state) {
                            case 0:
                                floor->cells[cell].state = 1;
                                SetBit(self->bits, base + cell);
                                sub_DllUSGymWater_00001904(self, index, 1.0f);
                                sub_DllUSGymWater_000001A8(!HasBits(context->flags, 0x20) ? 0xA0026 : 0xA0028, 0, -1, 0);
                                break;
                            case 1:
                                {
                                    self->fallIndex = index;
                                    sub_DllUSGymWater_000001E8(player, 1, sub_DllUSGymWater_000001E0(player));
                                    Unk_DllUSGymWater_vtable_000032F0_00001CE0 *fall = CreateEvent<Unk_DllUSGymWater_vtable_000032F0_00001CE0>(self->owner->system->heap);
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
                    for (s32 i = 0; i < floor->height; i++) {
                        for (s32 j = 0; j < floor->width; j++) {
                            s32 cell = i * floor->width + j;
                            if (floor->cells[cell].state != 1) {
                                return 0;
                            }
                        }
                    }
                    Unk_DllUSGymWater_vtable_000032D0_00001CE0 *clear = CreateEvent<Unk_DllUSGymWater_vtable_000032D0_00001CE0>(self->owner->system->heap);
                    s32 cx = ToGrid(pos.x);
                    {
                        s32 cz = ToGrid(pos.z);
                        Unk_DllUSGymWater_1CE0_Point_00001CE0 *goals = floor->goals;
                        if ((goals[0].x == cx && goals[0].z == cz) || (goals[1].x == cx && goals[1].z == cz) || (goals[2].x == cx && goals[2].z == cz)) {
                            floor->m_18 = 1;
                            *work = 1;
                        }
                    }
                    Unk_DllUSGymWater_1CE0_Self_00001CE0 * self_in_2 = self;
                    void *object = self_in_2->objects[2 - n];
                    Unk_DllUSGymWater_1CE0_Owner_00001CE0 *owner = self->owner;
                    clear->m_18 = owner;
                    clear->m_1c = owner->m_1a0;
                    clear->m_20 = floor;
                    clear->m_24 = object;
                    return 1;
                }
            }
            base = floor->width * floor->height + base;
        }
    }
    return 0;
}
