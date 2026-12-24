#ifndef DLLFIELD_UNK_DLLFIELD_00076004_WORLD_H
#define DLLFIELD_UNK_DLLFIELD_00076004_WORLD_H
#include "types.h"
struct FieldMoveMapData;
// third argument of DllField:0x00076004; only the map data pointer is read there
struct Unk_DllField_00076004_World {
    u8 pad_0[0x10c];
    FieldMoveMapData *m_10C;
};
#endif
