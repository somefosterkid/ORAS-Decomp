//! DllSkyTrip:0x0000A7E8 sub_DllSkyTrip_0000A7E8
#include "types.h"
#include <math.h>
#include "Vec3.h"
#include "DllSkyTrip/Unk_DllSkyTrip_0000A7E8.h"
#include "DllSkyTrip/Unk_DllSkyTrip_0000A7E8_Work.h"

extern "C" void sub_DllSkyTrip_00000188(s32 a, s32 b, s32 c);
extern "C" void sub_DllSkyTrip_00000218(s32, s32, s32, s32);
extern "C" void sub_DllSkyTrip_00000290(void *, const Vec3 *);
extern "C" f32 sub_DllSkyTrip_000002D0(f32 x);
extern "C" s32 sub_DllSkyTrip_000003B0();
extern "C" s32 sub_DllSkyTrip_000003C8(s32, s32);
extern "C" s32 sub_DllSkyTrip_00000438(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" Unk_DllSkyTrip_0000A7E8_Game *sub_DllSkyTrip_00000580(Unk_DllSkyTrip_0000A7E8_Self *);
extern "C" s32 sub_DllSkyTrip_00000588(u8 *);
extern "C" int sub_DllSkyTrip_000005E8(void *a0, s32 a1);
extern "C" int sub_DllSkyTrip_000006E0(void *a0);
extern "C" int sub_DllSkyTrip_000006E8(void *a0);
extern "C" int sub_DllSkyTrip_000006F0(void *a0);
extern "C" int sub_DllSkyTrip_000006F8(void *a0);
extern "C" void sub_DllSkyTrip_00000708(s32, s32, u32, Unk_sub_001E7CDC_Arg0_1C *, s32);
extern "C" void sub_DllSkyTrip_00006218(Unk_DllSkyTrip_0000A7E8_Self *, s32);
extern "C" void sub_DllSkyTrip_00006788(Unk_DllSkyTrip_0000A7E8_Mgr *);
extern "C" void sub_DllSkyTrip_0000751C(Unk_DllSkyTrip_0000A7E8_Mgr *);
extern "C" void sub_DllSkyTrip_000081C8(Vec3 *out, const Vec3 *in);

static __forceinline void SetState(Unk_DllSkyTrip_0000A7E8_Mgr *mgr, u8 state)
{
    mgr->m_0 = state;
    mgr->m_1 = 0;
    mgr->m_2 = 0;
}

static __forceinline void SetMode(Unk_DllSkyTrip_0000A7E8_Self *self, u8 mode)
{
    self->m_A5 = 0;
    self->m_A6 = 0;
    self->m_A4 = mode;
}

static __forceinline void Store(Vec3 *d, f32 x, f32 y, f32 z)
{
    d->x = x;
    d->y = y;
    d->z = z;
}

static __forceinline void Add(Vec3 *d, const Vec3 &a, const Vec3 &b)
{
    f32 z = a.z + b.z;
    f32 y = a.y + b.y;
    Store(d, ((f32) (a.x + b.x)), y, z);
}

static __forceinline void Sub(Vec3 *d, const Vec3 &a, const Vec3 &b)
{
    f32 x = a.x - b.x;
    f32 y = a.y - b.y;
    Store(d, x, y, ((f32) (a.z - b.z)));
}

static __forceinline f32 Dot(const Vec3 &a, const Vec3 &b)
{
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline void SetPosition(Unk_DllSkyTrip_0000A7E8_Mgr *mgr, const Vec3 &pos)
{
    mgr->m_C = pos;
    for (u32 i = 0; i < 2; i++) {
        if (!mgr->m_B4[i]) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
        sub_DllSkyTrip_00000290(mgr->m_B4[i], &mgr->m_C);
    }
}

static __forceinline void SetRotation(Unk_DllSkyTrip_0000A7E8_Mgr *mgr, const Vec3 &rot)
{
    for (u32 i = 0; i < 2; i++) {
        if (!mgr->m_B4[i]) {
            sub_DllSkyTrip_00000188(0, 0, 0);
            return;
        }
    }
    mgr->m_24 = rot;
    sub_DllSkyTrip_0000751C(mgr);
}

extern "C" void sub_DllSkyTrip_0000A7E8(Unk_DllSkyTrip_0000A7E8_Self *self) {
    Unk_DllSkyTrip_0000A7E8_Work *self_t = (Unk_DllSkyTrip_0000A7E8_Work *)self;
    f32 dist;
    f32 dot;
    s32 motion;
    bool flag;
    s32 busy;
    s32 result;
    s32 id;
    Unk_sub_001E7CDC_Arg0_1C *heap;
    s32 msg;
    switch (self->m_A5) {
    case 0:
        {
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0xD, 0);
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0xB, 0);
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0x15, 0);
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0x17, 0);
            Vec3 target;
            Add(&target, *self->m_158->m_C, self->m_158->m_10);
            dist = self->m_158->m_8;
            Vec3 dir;
            Sub(&dir, target, self->m_B0->m_C);
            Vec3 flat = dir;
            flat.y = 0.0f;
            sub_DllSkyTrip_000081C8(&dir, &dir);
            sub_DllSkyTrip_000081C8(&flat, &flat);
            Store(&self->m_20->m_8, target.x - dir.x * ((f32) (dist + 500.0f)), target.y - dir.y * ((f32) (dist + 500.0f)), target.z - dir.z * ((f32) (dist + 500.0f)));
            Vec3Init front(0.0f, 0.0f, 1.0f);
            dot = Dot(front, flat);
            Vec3Init rot(0.0f, 0.0f, 0.0f);
            rot.y = sub_DllSkyTrip_000002D0(dot);
            motion = 3;
            if (front.x * dir.z - front.z * dir.x > 0.0f) {
                rot.y = -rot.y;
            }
            self->m_20->m_14 = rot;
            self->m_B0->m_168 = self->m_158;
            SetState(self->m_B0, 5);
            flag = sub_DllSkyTrip_00000588(&sub_DllSkyTrip_00000580(self)->m_1C->m_0->m_129A0) == 1;
            switch (self->m_158->m_2) {
            case 1:
                break;
            case 2:
                if (flag) {
                    motion = 11;
                } else {
                    motion = 2;
                }
                break;
            case 3:
                motion = 4;
                break;
            case 4:
                motion = 5;
                break;
            case 5:
                motion = 6;
                break;
            case 6:
                motion = 7;
                break;
            default:
                sub_DllSkyTrip_00000188(0, 0, 0);
                break;
            }
            sub_DllSkyTrip_00006218(self, motion);
            self_t->m_A5++;
            break;
        }
    case 1:
        {
            busy = sub_DllSkyTrip_000006E8(self->m_13C);
            sub_DllSkyTrip_000006F0(self->m_13C);
            if (busy != 0) {
                break;
            }
            sub_DllSkyTrip_000005E8(self->m_B8, 1);
            sub_DllSkyTrip_000006F8(self->m_B8);
            sub_DllSkyTrip_000006E0(self->m_B8);
            self->m_A5++;
        }
    case 2:
        {
            result = sub_DllSkyTrip_000006E0(self->m_B8);
            if (result == 2) {
                break;
            }
            sub_DllSkyTrip_000005E8(self->m_B8, 0);
            sub_DllSkyTrip_00006218(self, -1);
            if (result != 0) {
                sub_DllSkyTrip_00000218(2, 0, 8, 0);
                self->m_A5++;
            } else {
                id = -1;
                switch (self->m_158->m_2) {
                case 1:
                    id = 0x282;
                    break;
                case 3:
                    id = 0x285;
                    break;
                case 4:
                    id = 0x1E3;
                    break;
                case 2:
                    id = 0x281;
                    break;
                case 5:
                    id = 0x1E4;
                    break;
                case 6:
                    id = 0x1E7;
                    break;
                default:
                    sub_DllSkyTrip_00000188(0, 0, 0);
                    break;
                }
                heap = self->m_140->m_1c;
                sub_DllSkyTrip_00000708(0x1D, id, heap->m_14, heap, 0);
                self->m_20->m_38 = id;
                msg = -1;
                switch (self->m_158->m_2) {
                case 1:
                case 2:
                case 3:
                    msg = 0xABD;
                    break;
                case 4:
                case 5:
                    msg = 0xAB9;
                    break;
                case 6:
                    msg = 0xABC;
                    break;
                default:
                    sub_DllSkyTrip_00000188(0, 0, 0);
                    break;
                }
                self->m_20->m_3C = msg;
                self->m_A5 = 10;
                SetState(self->m_B0, 6);
            }
            break;
        }
    case 3:
        if (sub_DllSkyTrip_000003B0() != 0) {
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0xD, 1);
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0xB, 1);
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0x15, 1);
            sub_DllSkyTrip_00000438(self->m_13C, 0, 0x17, 1);
            SetPosition(self->m_B0, self->m_20->m_8);
            SetRotation(self->m_B0, self->m_20->m_14);
            SetState(self->m_B0, 0);
            {
                Unk_DllSkyTrip_0000A7E8_Mgr * *g_b0 = &self->m_B0;
                sub_DllSkyTrip_00006788((*g_b0));
                self->m_180 = self->m_B0->m_A8;
                sub_DllSkyTrip_000003C8(2, 8);
                self->m_A5++;
            }
        }
        break;
    case 4:
        if (sub_DllSkyTrip_000003B0() != 0) {
            SetMode(self, 2);
        }
        break;
    case 10:
        {
            Vec3 target;
            Add(&target, *self->m_158->m_C, self->m_158->m_10);
            Vec3 diff;
            Sub(&diff, self->m_B0->m_C, target);
            if (sqrtf(Dot(diff, diff)) <= 1000.0f) {
                SetMode(self, 8);
            }
            break;
        }
    }
}
