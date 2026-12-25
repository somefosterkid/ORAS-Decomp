//@flags: fpreg
//! DllUSGymFlight:0x000005E8 sub_DllUSGymFlight_000005E8
#include "types.h"
#include <math.h>
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/GymFlightStep_000005E8.h"
#include "DllUSGymFlight/GymFlightSeats_000005E8.h"

extern "C" GymFlightOwner *sub_DllUSGymFlight_00000180(void *);
extern "C" s32 sub_DllUSGymFlight_00000188(void *);
extern "C" void sub_DllUSGymFlight_00000190(void *, GymFlightVec3 *);
extern "C" u8 sub_DllUSGymFlight_00000198(void *);
extern "C" void sub_DllUSGymFlight_000001A0(s32, s32, s32, s32);
extern "C" void sub_DllUSGymFlight_000001A8(GymFlightArea *, s32 *, s32 *);
extern "C" void sub_DllUSGymFlight_000001B0(s32, s32, f32);
extern "C" void sub_DllUSGymFlight_00000F2C(Unk_DllUSGymFlightVtable_00009848 *);
extern "C" void sub_DllUSGymFlight_00001124(Unk_DllUSGymFlightVtable_00009848 *);
extern "C" s32 sub_DllUSGymFlight_00001248(Unk_DllUSGymFlightVtable_00009848 *);
extern "C" void sub_DllUSGymFlight_00001408(Unk_DllUSGymFlightVtable_00009848 *);
extern "C" void sub_DllUSGymFlight_00001C14(Unk_DllUSGymFlightVtable_00009848 *);
extern "C" s32 sub_DllUSGymFlight_00001D58(Unk_DllUSGymFlightVtable_00009848 *);
extern "C" GymFlightRow **data_DllUSGymFlight_0000BC4C[];

static __forceinline f32 Distance(const GymFlightVec3 &a, GymFlightVec3 b) {
    f32 dy;
    f32 dx;
    f32 dz = a.z - b.z;
    dx = a.x - b.x;
    dy = a.y - b.y;
    f32 dx_in = dx;
    return sqrtf(dx_in * dx_in + dy * dy + dz * dz);
}

static __forceinline s32 Clamp(s32 v, s32 lo, s32 hi) {
    if (v <= lo) {
        v = lo;
    } else if (v > hi) {
        v = hi;
    }
    return v;
}

static __forceinline void NextCell(GymFlightPath_000005E8 *path, const s32 &row, s32 dir) {
    s32 cur = path->m_8;
    if (cur == -1) {
        cur = path->m_c;
    }
    path->m_8 = cur;
    GymFlightRow **list = data_DllUSGymFlight_0000BC4C[path->m_0];
    GymFlightRow *rows = list ? list[cur] : 0;
    path->m_c = cur;
    path->m_8 = rows[row][dir];
}

static __forceinline void Advance(Unk_DllUSGymFlightVtable_00009848 *self) {
    GymFlightPath_000005E8 *path = reinterpret_cast<GymFlightPath_000005E8 *>(self->m_b8.m_block);
    if (path != 0) {
        NextCell(path, self->m_b8.m_cell, sub_DllUSGymFlight_00000198(sub_DllUSGymFlight_00000180(self->m_8)->m_c));
        if (self->m_b8.m_block != 0) {
            if (reinterpret_cast<GymFlightPath_000005E8 *>(self->m_b8.m_block)->m_8 != -1) {
                sub_DllUSGymFlight_00001C14(self);
                sub_DllUSGymFlight_00001124(self);
                self->m_19 = 1;
                sub_DllUSGymFlight_000001A0(0xA016D, 0, -1, 0);
                self->m_f1 = self->m_f1 + 1;
            } else {
                self->m_f1 = 0;
            }
        }
    }
}

static __forceinline void SetCells(GymFlightCells *dst, const GymFlightCells &src) {
    *dst = src;
}

extern "C" void sub_DllUSGymFlight_000005E8(Unk_DllUSGymFlightVtable_00009848 *self) {
    GymFlightOwner *owner;
    s32 dist;
    void *player;
    s32 ready;
    s32 result;
    s32 i;
    owner = sub_DllUSGymFlight_00000180(self->m_4);
    if (self->m_14 == 5 && owner != 0) {
        s32 grid[2];
        sub_DllUSGymFlight_000001A8(&owner->m_6f8, &grid[0], &grid[1]);
        dist = (s32)Distance(GymFlightVec3((f32)grid[0], 0.0f, (f32)grid[1]), GymFlightVec3(16.0f, 0.0f, 0.0f));
        if (dist <= 0) {
            dist = 0;
        } else if (dist > 34) {
            dist = 34;
        }
        sub_DllUSGymFlight_000001B0(0xA002E, 0, 1.0f - (f32)dist * 0.029411765f);
        if (self->m_18 != 0) {
            return;
        }
        player = sub_DllUSGymFlight_00000180(self->m_8)->m_c;
        ready = sub_DllUSGymFlight_00001D58(self);
        switch ((u8)self->m_f1) {
        case 0:
            if (ready != 0) {
                if (sub_DllUSGymFlight_00000188(player) == 0) {
                    return;
                }
                sub_DllUSGymFlight_00000F2C(self);
                sub_DllUSGymFlight_00001408(self);
                self->m_f1 = self->m_f1 + 1;
            }
            break;
        case 1:
            sub_DllUSGymFlight_00000F2C(self);
            sub_DllUSGymFlight_00001408(self);
            if (sub_DllUSGymFlight_00000188(player) == 0) {
                GymFlightVec3 pos;
                sub_DllUSGymFlight_00000190(player, &pos);
                if (Distance(pos, *reinterpret_cast<GymFlightVec3 *>(&self->m_e0)) == 0.0f) {
                    return;
                }
                result = sub_DllUSGymFlight_00001248(self);
                self->m_f0 = result;
                if (result == 1) {
                    Advance(self);
                }
            } else {
                GymFlightVec3 pos;
                sub_DllUSGymFlight_00000190(player, &pos);
                if (Distance(pos, *reinterpret_cast<GymFlightVec3 *>(&self->m_e0)) != 0.0f) {
                    break;
                }
                if (sub_DllUSGymFlight_00000198(player) == self->m_f2) {
                    return;
                }
                result = sub_DllUSGymFlight_00001248(self);
                self->m_f0 = result;
                if (result == 1) {
                    Advance(self);
                }
            }
            break;
        }
        if (self->m_19 != 0) {
            sub_DllUSGymFlight_00001124(self);
            if ((s32)self->m_cc <= (s32)self->m_c8) {
                if (self->m_b8.m_block != 0) {
                    GymFlightCells cells = *reinterpret_cast<GymFlightCells *>(self->m_10);
                    for (i = 0; i < 7; i++) {
                        if (cells.u.b.id[i] == self->m_b8.m_index) {
                            cells.u.b.step[i] = reinterpret_cast<GymFlightPath_000005E8 *>(self->m_b8.m_block)->m_8;
                            SetCells(reinterpret_cast<GymFlightCells *>(self->m_10), cells);
                            break;
                        }
                    }
                }
                self->m_dc = 0;
                self->m_c8 = 0;
                self->m_cc = 0;
                self->m_d0 = 0;
                self->m_d4 = 0;
                self->m_d8 = 0;
                self->m_f0 = 0;
                self->m_f1 = 1;
                sub_DllUSGymFlight_00000F2C(self);
                sub_DllUSGymFlight_00001408(self);
                self->m_19 = 0;
            }
        }
        sub_DllUSGymFlight_00000190(player, reinterpret_cast<GymFlightVec3 *>(&self->m_e0));
        self->m_f2 = sub_DllUSGymFlight_00000198(player);
    }
}
