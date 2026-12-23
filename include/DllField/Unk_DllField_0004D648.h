#ifndef UNK_DLLFIELD_0004D648_H
#define UNK_DLLFIELD_0004D648_H
#include "types.h"
struct FieldMoveGrid;
struct Unk_DllField_0004D648_Item;
struct Unk_DllField_0004D648_Obj;
struct Unk_DllField_0004D648_Map {
    u8 unk_0[0x7c];
    FieldMoveGrid *m_7c;
};
struct Unk_DllField_0004D648_World {
    u8 unk_0[0x10c];
    Unk_DllField_0004D648_Map *m_10c;
};
struct Unk_DllField_0004D648_Ref {
    u8 unk_0[0x20];
    Unk_DllField_0004D648_Item *m_20;
};
struct Unk_DllField_0004D648_Sys {
    u8 unk_0[0x1c];
    Unk_DllField_0004D648_Ref *m_1c;
    u8 unk_20[0x28];
    Unk_DllField_0004D648_World *m_48;
};
struct Unk_DllField_0004D648_Work {
    u8 unk_0[0xc];
    Unk_DllField_0004D648_Sys *m_0c;
};
struct Unk_DllField_0004D648_Vec {
    f32 x;
    f32 y;
    f32 z;
    void Set(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
};
#endif
