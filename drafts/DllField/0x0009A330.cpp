//! DllField:0x0009A330 sub_DllField_0009A330
#include <math.h>
#include <string.h>
#include "types.h"
#include "DllField/Unk_DllField_0009A330.h"
#include "DllField/sub_DllField_0008A7D8.h"
#include "DllField/sub_DllField_00000C30.h"
#include "DllField/sub_DllField_00000328.h"
#include "proto/sub_DllField_00000D98.h"

static inline void getUnitPos(Unk_DllField_vtable_00107254 *unit, Vec3 *pos) {
    FieldMoveAttr state;
    sub_DllField_0008EF9C(reinterpret_cast<FieldMgr164 *>(unit), &state);
    if (state.m_0 == 1) {
        sub_DllField_00000D98(unit->m_c, &pos->x);
    } else {
        *pos = state.m_pos;
    }
}

static inline s32 getMask(s32 x, s32 z) {
    return data_DllField_000F2878[z][x];
}

static inline void updateTimer(Unk_DllField_0009A330 *self) {
    if (self->m_8 == 0) {
        self->m_8 = 1;
    } else if (self->m_c != 0x1E) {
        if (self->m_c != 0) {
            self->m_c--;
            return;
        }
    } else {
        self->m_c = 0x1D;
        return;
    }
    { s32 arg1_0 = 0xA00B5; s32 arg1_1 = 0; s32 arg1_2 = -1; s32 arg1_3 = 0; sub_DllField_00000328(arg1_0, arg1_1, arg1_2, arg1_3); }
    self->m_c = 0x1E;
}

extern "C" void sub_DllField_0009A330(Unk_DllField_0009A330 *self) {
    s32 near;
    Unk_DllField_vtable_00107254 *unit = self->m_0->m_164;
    Vec3 pos;
    if (unit->m_24 == 0xB && self->m_1c == 0 && unit->m_694 == 0) {
        Unk_DllField_GridSrc_6F8 * h0 = &unit->m_6f8;
        Unk_DllField_GridPos center;
        sub_DllField_0008A7D8(h0, &center.x, &center.z);
        {
            Vec3 *out = &pos;
            FieldMoveAttr state;
            sub_DllField_0008EF9C(reinterpret_cast<FieldMgr164 *>(unit), &state);
            if (state.m_0 == 1) {
                sub_DllField_00000D98(unit->m_c, &out->x);
            } else {
                *out = state.m_pos;
            }
        }
        s32 oldState = self->m_10;
        s32 oldZ = self->m_18;
        s32 oldX = self->m_14;
        Unk_DllField_Found_9A330 res = {0};
        u8 flag = 0;
        u32 bestDist = 0xffffffd7;
        s8 exact = 0;
        s32 count = self->m_4->m_4 + self->m_4->m_0;
        Unk_DllField_0009A330_Map *map = self->m_0->m_60->m_1c->m_0;
        s32 minZ = center.z - 0xB;
        s32 maxX = center.x + 0xC;
        s32 maxZ = center.z + 0xC;
        s32 minX = (s16)center.x - 0x2e7;
        for (s32 i = 0; i < count; i++) {
            Unk_DllField_GridEntry entry;
            if (sub_DllField_00004968(self->m_4, &entry, i, map->m_13140, map->m_3418, center, &flag, self->m_0->m_f0) == 0) {
                continue;
            }
            if (entry.x < minX || entry.x >= maxX || entry.z < minZ || entry.z >= maxZ) {
                continue;
            }
            if ((s32)(fabsf((f32)entry.y - pos.y) + 0.5f) > 0x5A) {
                flag = 0;
                continue;
            }
            Unk_DllField_GridPos c = center;
            Unk_DllField_GridPos cell;
            cell.x = entry.x;
            cell.z = entry.z;
            s32 dir = sub_DllField_00000C30(unit->m_c);
            s32 d0, d1, d2;
            if (dir == 0) {
                d0 = 8;
                d1 = 1;
                d2 = 2;
            } else if (dir == 5) {
                d0 = 1;
                d1 = 2;
                d2 = 3;
            } else if (dir == 3) {
                d0 = 2;
                d1 = 3;
                d2 = 4;
            } else if (dir == 7) {
                d0 = 3;
                d1 = 4;
                d2 = 5;
            } else if (dir == 1) {
                d0 = 4;
                d1 = 5;
                d2 = 6;
            } else if (dir == 6) {
                d0 = 5;
                d1 = 6;
                d2 = 7;
            } else if (dir == 2) {
                d0 = 6;
                d1 = 7;
                d2 = 8;
            } else if (dir == 4) {
                d0 = 7;
                d1 = 8;
                d2 = 1;
            } else {
                sub_DllField_00000330(0, 0, 0);
            }
            s32 t = getMask(cell.x - c.x + 0xB, cell.z - c.z + 0xB);
            if (t != d0 && t != d1 && t != d2) {
                continue;
            }
            s32 tx = sub_DllField_00000E18(dir) + c.x;
            s32 tz = sub_DllField_00000E20(dir) + c.z;
            if (tx == cell.x && tz == cell.z) {
                exact = 1;
            }
            if (exact || flag) {
                res.found = 1;
                sub_DllField_0007AFC4(&res.best, &entry);
                break;
            }
            s32 dx = entry.x - center.x;
            s32 dz = (s16)entry.z - center.z;
            u32 dist = dx * dx + dz * dz;
            if (dist < bestDist) {
                res.found = 1;
                bestDist = dist;
                sub_DllField_0007AFC4(&res.best, &entry);
            }
        }
        if (res.found) {
            if (exact) {
                self->m_10 = 4;
            } else {
                near = 3;
                if (!flag && bestDist > 4) {
                    near = bestDist <= 0x24 ? 2 : 1;
                }
                self->m_10 = near;
            }
            self->m_14 = res.best.x;
            self->m_18 = res.best.z;
        } else {
            self->m_14 = -1;
            self->m_10 = 0;
            self->m_18 = -1;
        }
        if (self->m_1d == 0) {
            s32 state = self->m_10;
            if (state == 4) {
                updateTimer(self);
            } else {
                self->m_8 = 0;
                if (state != oldState || self->m_14 != oldX || self->m_18 != oldZ) {
                    switch (state) {
                    case 0:
                        break;
                    case 1:
                        sub_DllField_00000328(0xA00B2, 0, -1, 0);
                        break;
                    case 2:
                        sub_DllField_00000328(0xA00B3, 0, -1, 0);
                        break;
                    case 3:
                        sub_DllField_00000328(0xA00B4, 0, -1, 0);
                        break;
                    }
                }
            }
        }
    }
}
