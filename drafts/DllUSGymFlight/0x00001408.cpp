//@flags: fpreg
//! DllUSGymFlight:0x00001408 sub_DllUSGymFlight_00001408
#include "types.h"
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "Unk_main_vtable_005DF560.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "DllUSGymFlight/Unk_DllUSGymFlightVtable_00009848.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Rec_00000218.h"
#include "DllUSGymFlight/Unk_DllUSGymFlight_Route.h"
#include "DllField/Unk_Field36.h"

extern "C" void **sub_DllUSGymFlight_00000180(void *ctx);
extern "C" u32 sub_DllUSGymFlight_00000198(void *field);
extern "C" void sub_DllUSGymFlight_00000250(Unk_F36Pair34 *out, s32 key, Unk_DllUSGymFlight_Obj_00001838 *obj);
extern "C" void sub_DllUSGymFlight_00000258(u32 *out, s32 key, Unk_DllUSGymFlight_Obj_00001838 *obj);
extern "C" void sub_DllUSGymFlight_00000260(u32 *shape, Unk_DllUSGymFlight_Rec_00000218 *rec, s32 flag);
extern "C" void sub_DllUSGymFlight_00000268(void *field, u32 *shape, u32 *out);
extern "C" s32 sub_DllUSGymFlight_00000270(u32 hit);
extern "C" void sub_DllUSGymFlight_00001838(Unk_DllUSGymFlightVtable_00009848 *self, s32 id, Vec3 *pos);
extern "C" void sub_DllUSGymFlight_00001B50(Unk_DllUSGymFlightVtable_00009848 *self);
extern Unk_DllUSGymFlight_Cell **data_DllUSGymFlight_0000BC5C[];
extern Unk_DllUSGymFlight_ListRow **data_DllUSGymFlight_0000BC3C[];
extern Unk_DllUSGymFlight_ListRow **data_DllUSGymFlight_0000BC2C[];
extern const s8 *const *data_DllUSGymFlight_0000BC1C[];

static __forceinline void SetPos(Vec3 *p, f32 x, f32 z)
{
    p->x = x;
    p->y = 0.0f;
    p->z = z;
}

static __forceinline void PlaceShape(u32 *shape, Unk_DllUSGymFlight_Rec_00000218 &rec, const Vec3 &pos)
{
    rec.m_0 = 0;
    rec.m_4.x = pos.x;
    rec.m_4.y = pos.y;
    rec.m_4.z = pos.z;
    rec.m_14.x = 0.0f;
    rec.m_14.y = 0.0f;
    rec.m_14.z = 1.0f;
    rec.m_20.x = 0.0f;
    rec.m_20.y = 1.0f;
    rec.m_20.z = 0.0f;
    sub_DllUSGymFlight_00000260(shape, &rec, 0);
}

extern "C" void sub_DllUSGymFlight_00001408(Unk_DllUSGymFlightVtable_00009848 *self)
{
    Unk_DllUSGymFlight_ListRow **rowTbl;
    GymFlightBlock *stage;
    u32 *shape_at;
    s32 route;
    s32 found;
    GymFlightBlock * stage_in;
    Unk_DllUSGymFlight_ListRow *rows;
    Unk_DllUSGymFlight_Cell **cellTbl;
    void *field;
    Unk_DllUSGymFlight_Cell *cells;
    GymFlightBlock * stage_in_2;
    u8 count;
    field = sub_DllUSGymFlight_00000180(self->m_8)[3];
    stage = self->m_b8.m_block;
    if (stage == 0) {
        return;
    }
    Unk_F36Pair34 pair;
    sub_DllUSGymFlight_00000250(&pair, self->m_8->m_10c->m_7c, self->m_8->m_10c);
    u32 shape[17];
    Unk_DllUSGymFlight_Rec_00000218 rec;
    shape_at = shape;
    sub_DllUSGymFlight_00000258(shape_at, self->m_8->m_10c->m_7c, self->m_8->m_10c);
    self->m_f2 = sub_DllUSGymFlight_00000198(field);
    route = stage->m_8;
    if (route == -1) {
        route = stage->m_c;
    }
    found = 0;
    stage_in = stage;
    stage_in_2 = stage;
    cellTbl = data_DllUSGymFlight_0000BC5C[stage_in->m_type];
    rowTbl = data_DllUSGymFlight_0000BC3C[stage_in_2->m_type];
    cells = cellTbl ? cellTbl[self->m_b8.m_list] : 0;
    rows = !(rowTbl) ? 0 : rowTbl[route];
    count = 0;
    if (cells != 0 && rows != 0) {
        Unk_DllUSGymFlight_IndexList *fall;
        Unk_DllUSGymFlight_IndexList *list = 0;
        for (s32 i = 0; i < 8; i++) {
            Unk_DllUSGymFlight_ListRow * rows_in = rows;
            if (self->m_b8.m_cell < 0x10) {
                Unk_DllUSGymFlight_ListRow row = rows_in[self->m_b8.m_cell];
                list = row.m_list[i];
            }
            if (list != 0) {
                for (s32 j = 0; j < list->m_count; j++) {
                    Unk_DllUSGymFlight_IndexList * list_in = list;
                    Unk_DllUSGymFlight_Cell cell = cells[list_in->m_data[j]];
                    Vec3 pos;
                    SetPos(&pos, (f32)cell.m_x * 18.0f, (f32)cell.m_z * 18.0f);
                    PlaceShape(shape_at, rec, pos);
                    u32 hit[3];
                    u32 *hit_at = hit;
                    sub_DllUSGymFlight_00000268(field, shape_at, hit_at);
                    if (sub_DllUSGymFlight_00000270(hit[0]) != 0) {
                        found = 1;
                        break;
                    }
                }
                if (found != 0) {
                    Unk_DllUSGymFlight_ListRow **nextTbl = data_DllUSGymFlight_0000BC2C[stage_in_2->m_type];
                    if (nextTbl != 0) {
                        Unk_DllUSGymFlight_ListRow *next = nextTbl[route];
                        if (next != 0) {
                            Unk_DllUSGymFlight_ListRow row = next[self->m_b8.m_cell];
                            if ((fall = row.m_list[i]) != 0) {
                                for (s32 j = 0; j < fall->m_count; j++) {
                                    Unk_DllUSGymFlight_Cell *cell = &cells[fall->m_data[j]];
                                    f32 x = (f32)cell->m_x * 18.0f;
                                    f32 z = (f32)cell->m_z * 18.0f;
                                    Vec3 pos;
                                    SetPos(&pos, x, z);
                                    PlaceShape(shape_at, rec, pos);
                                    SetPos(&pos, x, z);
                                    sub_DllUSGymFlight_00001838(self, count + 1, &pos);
                                    count++;
                                }
                                break;
                            }
                            sub_DllUSGymFlight_00001B50(self);
                        }
                    }
                }
            } else {
                sub_DllUSGymFlight_00001B50(self);
            }
        }
        for (s32 k = 0; k < 8; k++) {
            const s8 *const *edgeTbl = data_DllUSGymFlight_0000BC1C[stage_in_2->m_type];
            if (edgeTbl != 0) {
                const s8 *edge = edgeTbl[route];
                if (edge != 0) {
                    s32 c = edge[(u8)(self->m_b8.m_cell * 8) + k];
                    if (c != -1) {
                        Unk_DllUSGymFlight_Cell cell = cells[c];
                        f32 x = (f32)cell.m_x * 18.0f;
                        f32 z = (f32)cell.m_z * 18.0f;
                        Vec3 pos;
                        SetPos(&pos, x, z);
                        f32 z_in = z;
                        PlaceShape(shape_at, rec, pos);
                        SetPos(&pos, x, z_in);
                        sub_DllUSGymFlight_00001838(self, count + 1, &pos);
                        count++;
                    }
                }
            }
        }
    }
}
