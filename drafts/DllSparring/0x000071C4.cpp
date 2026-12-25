//@flags: fpreg
//! DllSparring:0x000071C4 sub_DllSparring_000071C4
#include "types.h"
#include "Vec3.h"
#include "DllSparring/Unk_DllSparring_struct_0000A920.h"
#include "DllSparring/Unk_DllSparring_PlaceData_000071C4.h"

extern "C" void sub_DllSparring_00000238(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllSparring_00000488(void *rng, u32 max);
extern "C" s32 sub_DllSparring_0000C260(void *self, s32 kind, const void *cmd);

static __forceinline void SendMarker(void *placer, u32 id, s32 index, s8 side, u8 kind, const Vec3 &pos, s32 frames)
{
    Unk_DllSparring_PlaceArg_000071C4 cmd;
    cmd.m_0 = id;
    cmd.m_4 = index;
    cmd.m_8 = side;
    cmd.m_9 = kind;
    cmd.m_c = pos;
    cmd.m_18 = frames;
    sub_DllSparring_0000C260(placer, 4, &cmd);
}

static __forceinline void SendPoint(const Unk_DllSparring_struct_0000A920 *self, void *placer, s32 index, const u16 &kind, const Vec3 &pos, s32 frames)
{
    SendMarker(placer, self->m_14, index, self->m_38, kind, pos, frames);
}

static __forceinline void PlaceSlot(Unk_DllSparring_struct_0000A920 *self, const Unk_DllSparring_PlaceData_000071C4 *data, const s32 &index, void *placer)
{
    const Unk_DllSparring_PlaceSlot_000071C4 *slot = self->m_38 ? &data->m_518 : &data->m_4ac[index];
    if (slot->m_c > self->m_40) {
        sub_DllSparring_00000238(0, 0, 0);
    }
    self->m_7c = slot->m_8;
    s32 frames = (s32)slot->m_10;
    u16 v_20 = slot->m_20;
    u16 count = slot->m_c;
    bool inOrder = v_20 != 0;
    bool used[8] = { false };
    if (count != 1) {
        if (slot->m_a != 0xFFFF) {
            sub_DllSparring_00000238(0, 0, 0);
        }
    } else {
        u16 id = slot->m_a;
        if (id != 0xFFFF) {
            SendMarker(placer, self->m_14, 0, self->m_38, id, Vec3Init(0.0f, 0.0f, 0.0f), frames);
            self->m_44 = 1;
            return;
        }
    }
    s32 n;
    s32 tries = 0;
    self->m_44 = 0;
    while (self->m_44 != count) {
        tries++;
        if (inOrder || tries > 100) {
            n = self->m_80++;
        } else {
            n = sub_DllSparring_00000488(self->m_8, self->m_40);
        }
        if (self->m_80 >= self->m_40) {
            self->m_80 = 0;
        }
        if (!used[n]) {
            used[n] = true;
            Vec3 pos = data->m_2c[n].m_4;
            SendPoint(self, placer, n, data->m_2c[n].m_0, pos, frames);
            self->m_44++;
        }
    }
    if (self->m_44 == 0) {
        sub_DllSparring_00000238(0, 0, 0);
    }
}

extern "C" void sub_DllSparring_000071C4(Unk_DllSparring_struct_0000A920 *self, Unk_DllSparring_PlaceData_000071C4 *data,
                                         void *placer)
{
    s32 index = self->m_58;
    const s32 count = self->m_3c;
    if (count <= index) {
        index = count - 1;
    }
    switch (self->m_78) {
    case 0:
        if ((u8)self->m_38 == 0) {
            self->m_7c = data->m_4ac[index].m_2;
        } else {
            self->m_7c = data->m_518.m_2;
        }
        self->m_78 = 1;
    case 1:
        {
            if (--self->m_7c > 0) {
                break;
            }
PlaceSlot(self, data, index, placer);
            self->m_78++;
        }
    case 2:
        if (--self->m_7c > 0) {
            break;
        }
        self->m_78++;
    case 3:
        if ((u8)self->m_84 != 0 || self->m_44 == 0) {
            self->m_84 = 0;
            self->m_7c = 0xA;
            self->m_78 = 4;
        }
        break;
    case 4:
        if (--self->m_7c <= 0) {
            self->m_78 = 0;
        }
        break;
    }
}
