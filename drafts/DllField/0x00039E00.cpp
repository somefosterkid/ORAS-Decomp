//@flags: fpreg
//! DllField:0x00039E00 sub_DllField_00039E00
#include "types.h"
#include "DllField/FieldMoveCtrl.h"
#include "Unk_Rec12_DllField_0008F0B4.h"
#include "DllField/Unk_DllField_00039E00.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000DD0(Unk_DllField_00039E00_Obj *obj, u32 dir, FieldMoveQuery *query, int mode);
extern "C" s8 sub_DllField_00000DF8(Unk_DllField_00039E00_Obj *obj, u32 dir, int mode);
extern "C" void sub_DllField_00001F08(Unk_DllField_00039E00_Obj *obj, u32 dir, Unk_DllField_00039E00_Cells *out);
extern "C" s32 sub_DllField_00001F10(void *cell);
extern "C" void sub_DllField_0008F0B4(FieldMoveQuery *query, Unk_Rec12_DllField_0008F0B4 *out);
extern "C" s32 sub_DllField_000DABE4(FieldMoveMapData *data, Unk_Rec12_DllField_0008F0B4 *pos);
extern "C" const u32 data_DllField_000F6E04[];
extern "C" const u8 data_DllField_000F49F0[];

static __forceinline u32 TurnDir(u32 dir, u32 turn)
{
    if (!(dir < 8 && turn < 8)) {
        sub_DllField_00000330(0, 0, 0);
        return dir;
    }
    u32 v = data_DllField_000F6E04[dir] + data_DllField_000F6E04[turn];
    if (v >= 8) {
        v -= 8;
    }
    return data_DllField_000F49F0[v];
}

static __forceinline bool IsClear(const Unk_DllField_00039E00_Cells &cells)
{
    for (u32 i = 0; i < cells.m_4 * cells.m_6; i++) {
        if (sub_DllField_00001F10(cells.m_8[i]) != 0) {
            return false;
        }
    }
    return true;
}

extern "C" s32 sub_DllField_00039E00(Unk_DllField_00039E00_Obj *obj, u32 dir, u32 turn, u32 count, s32 check, u8 *outDir, s8 *outAttr) {
    s16 sideAttr;
    FieldMoveMapData *data;
    u32 i;
    s32 attr;
    bool ok;
    Unk_DllField_00039E00_Obj *obj_in;
    u32 side;
    data = obj->m_8b4->m_18;
    FieldMoveQuery query;
    sub_DllField_00090314(&query, data->m_7C, data);
    for (i = 0; i < count; i++) {
        s32 check_in = check;
        Unk_Rec12_DllField_0008F0B4 pos;
        sub_DllField_00000DD0(obj, dir, &query, 1);
        sub_DllField_0008F0B4(&query, &pos);
        if (sub_DllField_000DABE4(data, &pos) == 0) {
            return 0;
        }
        attr = sub_DllField_00000DF8(obj, dir, 0);
        if (attr == 0 || (u16)attr == 4) {
            ok = true;
            obj_in = obj;
            if ((u16)check_in != 0) {
                Unk_DllField_00039E00_Cells cells;
                sub_DllField_00001F08(obj_in, dir, &cells);
                ok = !IsClear(cells);
            }
            if (ok) {
                if (dir >= 4) {
                    side = TurnDir(dir, turn);
                    {
                        s32 rc = sub_DllField_00000DF8(obj_in, side, 0);
                        sideAttr = rc;
                    }
                    Unk_DllField_00039E00_Cells sideCells;
                    sub_DllField_00001F08(obj_in, (s8)side, &sideCells);
                    if (IsClear(sideCells)) {
                        attr |= sideAttr & ~4;
                        ok = attr == 0 || attr == 4;
                    } else {
                        ok = false;
                    }
                }
                if (ok) {
                    *outDir = dir;
                    *outAttr = attr;
                    return 1;
                }
            }
        }
        dir = TurnDir(dir, turn);
    }
    return 0;
}
