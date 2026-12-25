#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_0009A330_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_0009A330_H

#include "types.h"
#include "Vec3.h"
#include "DllField/Unk_DllField_vtable_00107254.h"

// The object DllField:0x0009A330 updates (name unknown) and what it reaches.
struct Unk_DllField_0009A330_Map {
    u8 unk_0[0x3418];
    u8 m_3418[0x13140 - 0x3418];  // two grids handed to DllField:0x00004968
    u8 m_13140[4];
};
struct Unk_DllField_0009A330_MapRes {
    Unk_DllField_0009A330_Map *m_0;
};
struct Unk_DllField_0009A330_Ctx {
    u8 unk_0[0x1c];
    Unk_DllField_0009A330_MapRes *m_1c;
};
struct Unk_DllField_0009A330_Sys {
    u8 unk_0[0x60];
    Unk_DllField_0009A330_Ctx *m_60;
    u8 unk_64[0x8c];
    u16 m_f0;
    u8 unk_F2[0x72];
    Unk_DllField_vtable_00107254 *m_164;
};
struct Unk_DllField_0009A330_List {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllField_0009A330 {
    Unk_DllField_0009A330_Sys *m_0;
    Unk_DllField_0009A330_List *m_4;
    u8 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    u8 m_1c;
    u8 m_1d;
};

struct Unk_DllField_GridPos {
    s32 x;
    s32 z;
};
// entry n of the list, as DllField:0x00004968 writes it
struct Unk_DllField_GridEntry {
    u16 x;
    s16 y;
    u16 z;
};
// the best entry seen and whether there is one
struct Unk_DllField_Found_9A330 {
    u8 found;
    Unk_DllField_GridEntry best;
};
// the 0x2c-byte record DllField:0x0008EF9C fills
struct FieldMgr164;
struct Unk_DllField_UnitState_8EF9C {
    u16 m_0;
    Vec3 m_4;
    u32 m_10;
    Vec3 m_14;
    Vec3 m_20;
};

extern "C" {
void sub_DllField_0008EF9C(FieldMgr164 *unit, Unk_DllField_UnitState_8EF9C *out);
s32 sub_DllField_00004968(Unk_DllField_0009A330_List *list, Unk_DllField_GridEntry *out, s32 index, u8 *grid,
                          u8 *grid2, Unk_DllField_GridPos center, u8 *flag, u32 id);
s32 sub_DllField_00000E18(s32 dir);
s32 sub_DllField_00000E20(s32 dir);
void sub_DllField_0007AFC4(Unk_DllField_GridEntry *dst, const Unk_DllField_GridEntry *src);
}

extern const u8 data_DllField_000F2878[23][23];

#endif
