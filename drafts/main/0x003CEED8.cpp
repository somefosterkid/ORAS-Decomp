//@flags: fpreg
//! 0x003CEED8 sub_main_003CEED8
#include "types.h"
#include "Unk_Rec56_0019C2E8.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/sub_main_0019C2E8.h"
#include "main/Unk_main_003CEED8.h"
#include "Unk_Path003CF52C.h"

extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *rec, u32 id, Unk_main_003CEED8_Obj *obj);
extern "C" void sub_main_0019C350(Unk_Rec56_0019C2C8 *rec, const Unk_main_003CEED8_Vec3 *pos);
extern "C" s32 sub_main_0019C358(Unk_main_003CEED8_Obj *obj, Unk_Rec56_0019C2C8 *rec, Unk_main_003CEED8_Hit *hits, s32 count);
extern "C" void sub_main_003E9B38(void *self, Unk_Rec56_0019C2E8 *rec, u8 *cells, const GridSize *size,
                                  const GridPoint *origin, s32 arg);

static __forceinline bool Ask1(u32 v, u32 group) {
    if (v == 0xffffffff || group == 0xff) {
        return true;
    }
    return false;
}

static __forceinline u32 GetAttr(u32 v) {
    u32 group = v >> 24;
    u32 attr = v & 0xfff;
    if (Ask1(v, group)) {
        return 1;
    }
    return attr;
}

static __forceinline u8 IsWall(u8 v) {
    return (GetAttr(v) & 1) == 0 ? false : true;
}

// marks the cells of the window that cannot be walked on; mode 1 only the ground, 2 only the objects, 3 nothing
extern "C" void sub_main_003CEED8(void *self, Unk_main_003CEED8_Obj *obj, const GridSize *size, const GridPoint *origin,
                                  s32 arg, s32 mode, u8 *cells) {
    u8 *cells_s = cells;
    Unk_Rec56_0019C2E8 objects;
    sub_main_0019C2E8(&objects, obj->m_7c, obj);
    if (mode != 1) {
        if (mode == 3) {
            return;
        }
        sub_main_003E9B38(self, &objects, cells_s, size, origin, arg);
        if (mode == 2) {
            return;
        }
    }
    const f32 height = 0.0f;
    Unk_Rec56_0019C2C8 ground;
    sub_main_0019C2C8(&ground, obj->m_7c, obj);
    for (u32 i = 0; i < size->h; i++) {
        for (u32 j = 0; j < size->w; j++) {
            GridPoint pos(origin->x + j, origin->y + i);
            if (cells_s[size->w * i + j] == 0) {
                GridPoint corner(pos.x * 18, pos.y * 18);
                Unk_main_003CEED8_Vec3 world((f32)corner.x, height, (f32)corner.y);
                Unk_main_003CEED8_Hit hits[16];
                sub_main_0019C350(&ground, &world);
                if (sub_main_0019C358(obj, &ground, hits, 1) != 0) {
                    if (IsWall(hits[0].m_c)) {
                        cells_s[size->w * i + j] = 1;
                    } else {
                        cells[size->w * i + j] = 0;
                    }
                }
            }
        }
    }
}
