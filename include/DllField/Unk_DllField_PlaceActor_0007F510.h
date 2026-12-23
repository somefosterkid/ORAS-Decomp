#ifndef G6_UNK_DLLFIELD_PLACEACTOR_0007F510_H
#define G6_UNK_DLLFIELD_PLACEACTOR_0007F510_H
#include "types.h"
#include "Vec3.h"

// the objects DllField 0x0007F510 walks through; names unknown, only the offsets it reads are known
struct Unk_DllField_PlaceScene_0007F510;

struct Unk_DllField_PlaceOwner_0007F510 {
    u8 unk_0[0x7C];
    Unk_DllField_PlaceScene_0007F510 *m_7c;
};

struct Unk_DllField_PlaceWorld_0007F510 {
    u8 unk_0[0x10C];
    Unk_DllField_PlaceOwner_0007F510 *m_10c;
};

struct Unk_DllField_PlaceSys_0007F510 {
    u8 unk_0[0x48];
    Unk_DllField_PlaceWorld_0007F510 *m_48;
};

struct Unk_DllField_PlaceWork_0007F510 {
    u8 unk_0[0xC];
    Unk_DllField_PlaceSys_0007F510 *m_0c;
};

struct Unk_DllField_PlaceDirSource_0007F510 {
    u8 unk_0[0x10];
    void *m_10;
};

struct Unk_DllField_PlaceContext_0007F510 {
    u8 unk_0[0x90];
    Unk_DllField_PlaceDirSource_0007F510 *m_90;
};

struct Unk_DllField_PlaceObject_0007F510 {
    u8 unk_0[0x44];
    Unk_DllField_PlaceContext_0007F510 *m_44;
};

// position and the two unit vectors handed to 0x00086FA0
struct Unk_DllField_PlaceFrame_0007F510 {
    u16 m_0;
    u16 m_2;
    Vec3 m_pos;
    f32 m_10;
    Vec3 m_front;
    Vec3 m_up;
};

// filled by 0x00086FA0
struct Unk_DllField_PlaceSetup_0007F510 {
    u32 m_0[0x10];
};
#endif
