//! DllField:0x0008F134 sub_DllField_0008F134
#include <math.h>
#include "types.h"
#include "DllField/Unk_DllField_8F134.h"

extern "C" int sub_DllField_000046C8(FieldMoveActor *actor);
extern "C" int sub_DllField_000029C0(FieldMoveActor *actor);
extern "C" int sub_DllField_000756E0(Unk_8F134_Self *self);
extern "C" s32 sub_DllField_00000D10(void *a0, void *a1);
extern "C" FieldMoveQuery *sub_DllField_0008F6EC(FieldMoveQuery *query, FieldMoveGrid *grid, FieldMoveMapData *map);
extern "C" void sub_DllField_00000DC0(FieldMoveActor *actor, FieldMoveQuery *query);
extern "C" Unk_8F134_Src *sub_DllField_00000B50(FieldMoveActor *actor);
extern "C" void sub_DllField_00086780(FieldMoveQuery *query, Unk_8F134_Rec *rec, s32 arg2);
extern "C" bool sub_DllField_00075604(const FieldMoveQuery *a, const FieldMoveQuery *b, f32 tol);
extern "C" void sub_DllField_00000D98(FieldMoveActor *actor, Unk_8F134_Vec3 *pos);
extern "C" int sub_DllField_000046D0(Unk_8F134_Obj *obj, f32 dist);
extern "C" void sub_DllField_000046D8(Unk_8F134_Obj *obj);

extern "C" void sub_DllField_0008F134(Unk_8F134_Self *self) {
    Unk_8F134_Obj *obj;
    u8 kind;
    u8 old;
    u8 cur;
    int moved;
    bool back;
    f32 dx;
    f32 dy;
    f32 dz;
    {
        const Unk_8F134_Src *src;
        bool kHeld0 = false;
        kind = self->m_14;
        obj = self->m_34->m_60->m_4c;
        old = self->m_15;
        self->m_15 = kHeld0;
        self->m_16 = kHeld0;
        if (sub_DllField_000046C8(self->m_c)) {
            switch (kind) {
            case 1:
            case 4:
            case 5:
            case 9:
            case 10:
            case 11:
            case 15:
                if (old == kHeld0 || old == 3) {
                    self->m_15 = 1;
                    break;
                }
            case 2:
            case 12:
            case 14:
            case 16:
            case 17:
                self->m_15 = 2;
                break;
            }
        }
        cur = self->m_15;
        if (!sub_DllField_000029C0(self->m_c)) {
            return;
        }
        switch (kind) {
        case 1:
        case 2:
        case 4:
        case 5:
        case 9:
        case 10:
        case 11:
        case 12:
        case 14:
        case 15:
        case 16:
        case 17:
            if (cur == kHeld0) {
                break;
            }
            Unk_8F134_Vec3 dir;
            if (cur != 3) {
                if (kind == 14 || kind == 17) {
                    self->m_15 = 3;
                    break;
                }
                if (!sub_DllField_000756E0(self)) {
                    self->m_15 = 3;
                    if (kind == 1) {
                        self->m_16 = 1;
                        sub_DllField_000046D8(obj);
                    }
                    break;
                }
                moved = 0;
                back = false;
                sub_DllField_00000D10(self->m_c, &dir);
                Unk_8F134_Vec3 pos;
                if (kind != 2 && kind != 16 && kind != 12) {
                    FieldMoveQuery query;
                    FieldMoveQuery next;
                    sub_DllField_0008F6EC(&query, self->m_34->m_10c->m_7C, self->m_34->m_10c);
                    sub_DllField_0008F6EC(&next, self->m_34->m_10c->m_7C, self->m_34->m_10c);
                    sub_DllField_00000DC0(self->m_c, &query);
                    sub_DllField_00000B50(self->m_c);
                    sub_DllField_00086780(&next, &self->m_b0, 1);
                    self->m_16 = !sub_DllField_00075604(&next, &query, 1.0f);
                    sub_DllField_00000D98(self->m_c, &pos);
                    dx = pos.m_x - self->m_dc.m_x;
                    dy = pos.m_y - self->m_dc.m_y;
                    dz = pos.m_z - self->m_dc.m_z;
                    { int rc = sub_DllField_000046D0(obj, sqrtf(dx * dx + dy * dy + dz * dz)); moved = rc; }
                } else {
                    if (dir.m_x * self->m_e8.m_x + dir.m_y * self->m_e8.m_y + dir.m_z * self->m_e8.m_z <= 0.0f) {
                        back = true;
                    }
                }
                if (moved || back) {
                    self->m_e8 = dir;
                    sub_DllField_000046D8(obj);
                    self->m_15 = 3;
                    break;
                }
            }
        case 0:
        case 3:
        case 6:
        case 7:
        case 8:
        case 13:
            self->m_15 = kHeld0;
            break;
        }
        if (!sub_DllField_000756E0(self)) {
            return;
        }
        src = sub_DllField_00000B50(self->m_c);
        self->m_b0 = src->m_rec;
        self->m_d0 = src->m_20;
    }
    sub_DllField_00000D98(self->m_c, &self->m_dc);
}
