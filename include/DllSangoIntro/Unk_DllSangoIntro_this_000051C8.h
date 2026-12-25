// from tools/g6/thisflow.py, then typed by hand (do not regenerate): pointer members
#ifndef INCLUDE_UNK_DLLSANGOINTRO_THIS_000051C8_H
#define INCLUDE_UNK_DLLSANGOINTRO_THIS_000051C8_H

#include "types.h"
#include "HeapNew.h"

struct Unk_SI000051C8_Record;
struct Unk_SI000051C8_Owner;
struct Unk_SI000051C8_App;
struct Unk_DllField_4614_List;
struct Unk_main_vtable_005DE3BC;

// module DllSangoIntro; 10 functions pass this pointer to each other unchanged (10 unmatched), no vtable/ctor seed:
//   000051C8 000052B0 000054F0 000055FC 00005798 00005AE8 00006478 00006688 00006798 000068EC
// The save data block; only the two members used here are placed.
struct Unk_DllSangoIntro_Save {
    u8 unk_0[0x3418];
    u8 m_3418[0x129A0 - 0x3418];
    u8 m_129A0[4];
};

struct Unk_SI000051C8_Owner {
    u8 unk_0[0x14];
    Unk_SI000051C8_App *m_14;
};
struct Unk_SI000051C8_App {
    u8 unk_0[0x1C];
    Unk_DllSangoIntro_Save **m_1C;
};
struct Unk_SI000051C8_Record {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    Unk_SI000051C8_App *m_c;
    Unk_DllSangoIntro_Save **m_10;
    u8 *m_14;
    void *m_18;
    void *m_1c;
    u32 m_20;
    void *m_24;
    void *m_28;
    u8 m_2c;
    u8 m_2d;
};

class Unk_DllSangoIntro_this_000051C8 {
public:
    u32 m_0;  // 6 fn
    u32 m_4;  // 6 fn
    u8 unk_8[0x14];
    Unk_SI000051C8_Owner *m_1C;  // 2 fn
    Unk_main_Heap *m_20;  // 8 fn
    Unk_main_Heap *m_24;  // 4 fn
    Unk_DllField_4614_List *m_28;  // 3 fn
    Unk_DllField_4614_List *m_2C;  // 4 fn
    u8 unk_30[0x18];
    u32 m_48;  // 4 fn
    u32 m_4C;  // 4 fn
    u32 m_50;  // 3 fn
    Unk_SI000051C8_App *m_54;  // 3 fn
    Unk_DllSangoIntro_Save **m_58;  // 3 fn
    u8 unk_5C[0x4];
    u32 m_60;  // 2 fn
    u32 m_64;  // 4 fn
    u32 m_68;  // 4 fn
    u32 m_6C;  // 9 fn
    u32 m_70;  // 2 fn
    u8 unk_74[0x4];
    void *m_78;  // 2 fn
    void *m_7C;  // 5 fn
    void *m_80;  // 3 fn
    u32 m_84;  // 3 fn
    Unk_SI000051C8_Record *m_88;  // 4 fn
    void *m_8C;  // 2 fn
    void *m_90;  // 3 fn
    void *m_94;  // 2 fn
    u8 *m_98;  // 1 fn: first word of the block handed to DllStrInput
    u32 m_9C;  // 1 fn
    u32 m_A0;  // 1 fn
    u32 m_A4;  // 1 fn
    u8 m_A8;  // 1 fn
    u8 unk_A9[0x3];
    void *m_AC;  // 1 fn
    u32 m_B0;  // 1 fn
    u8 m_B4;  // 1 fn
    u8 m_B5;  // 1 fn
    u8 unk_B6[0x2];
    Unk_main_vtable_005DE3BC *m_B8;  // 3 fn
};

// 32-bit layout: at least 0xbc bytes (highest member seen); allocation size unknown
#endif
