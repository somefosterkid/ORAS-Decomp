// Object set up by DllField:0x00046F98: one of each field move-model effect and an array of records.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_00046F98_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_00046F98_H

#include "types.h"

class Unk_DllField_vtable_00107DA0;
class Unk_DllField_vtable_0010A4A0;
class Unk_DllField_vtable_0010A66C;
class Unk_DllField_vtable_00108010;
class Unk_DllField_vtable_00107DD0;
class Unk_DllField_vtable_00108278;
class Unk_DllField_vtable_00107B58;
class Unk_DllField_vtable_00107CC8;
class Unk_DllField_vtable_00107E98;
class Unk_DllField_vtable_001095EC;
class Unk_DllField_vtable_001093F8;
class Unk_DllField_vtable_00108248;
class Unk_DllField_vtable_0010A09C;
class Unk_DllField_vtable_0010A1C0;
class Unk_DllField_vtable_00109EE4;
class Unk_DllField_vtable_0010A2A8;
class Unk_DllField_vtable_0010A38C;
class Unk_DllField_vtable_0010A424;
class Unk_DllField_vtable_0010A340;
class Unk_DllField_vtable_0010A3D8;
class Unk_DllField_vtable_0010A624;
class Unk_DllField_vtable_0010A178;
class Unk_DllField_vtable_00109FE8;
class Unk_DllField_vtable_00109F30;
class Unk_DllField_vtable_00109A80;
class Unk_DllField_vtable_00109904;
class Unk_DllField_vtable_001090F4;
class Unk_DllField_vtable_00109F94;
class Unk_DllField_vtable_001098D4;
class Unk_DllField_vtable_0010A2F4;
class Unk_DllField_vtable_00109D4C;
class Unk_DllField_vtable_0010A13C;
class Unk_DllField_vtable_0010A26C;
class Unk_DllField_vtable_0010A030;
class Unk_DllField_vtable_0010A470;
class Unk_DllField_vtable_00109E90;
class Unk_DllField_vtable_0010A5D8;
class Unk_DllField_vtable_0010A20C;
class Unk_DllField_vtable_0010A500;
class Unk_main_Heap;
class Unk_main_vtable_005DE60C;
class Unk_DllField_00046F98;

struct Unk_DllField_00046F98_Archive {
    u32 m_0;
    void *m_4;
};

struct Unk_DllField_00046F98_Model {
    u8 unk_0[0x8c];
    u32 m_8c;
};

struct Unk_DllField_00046F98_World {
    u8 unk_0[0x4c];
    Unk_DllField_00046F98_Model *m_4c;
};

struct Unk_DllField_00046F98_System {
    u8 unk_0[0x60];
    Unk_DllField_00046F98_World *m_60;
};

// 0x15c bytes, cleared as a whole
struct Unk_DllField_00046F98_Entry {
    u8 unk_0[0x10];
    Unk_DllField_00046F98 *m_10;
    u8 unk_14[0x148];
};

class Unk_DllField_00046F98 {
public:
    Unk_main_Heap *m_0;
    Unk_DllField_00046F98_Archive *m_4;
    void *m_8;
    Unk_main_vtable_005DE60C *m_c;
    Unk_DllField_00046F98_System *m_10;
    s32 m_14;
    u32 m_18;
    u32 m_1c;
    u32 unk_20[5];
    Unk_DllField_vtable_00107DA0 *m_34;
    Unk_DllField_vtable_0010A4A0 *m_38;
    Unk_DllField_vtable_00108010 *m_3c;
    Unk_DllField_vtable_00107DD0 *m_40;
    void *m_44;
    Unk_DllField_vtable_00108278 *m_48;
    Unk_DllField_vtable_00107B58 *m_4c;
    Unk_DllField_vtable_00107CC8 *m_50;
    Unk_DllField_vtable_00107E98 *m_54;
    Unk_DllField_vtable_001095EC *m_58;
    Unk_DllField_vtable_001093F8 *m_5c;
    Unk_DllField_vtable_00108248 *m_60;
    Unk_DllField_vtable_0010A09C *m_64;
    Unk_DllField_vtable_0010A1C0 *m_68;
    Unk_DllField_vtable_00109EE4 *m_6c;
    Unk_DllField_vtable_0010A2A8 *m_70;
    Unk_DllField_vtable_0010A38C *m_74;
    Unk_DllField_vtable_0010A424 *m_78;
    Unk_DllField_vtable_0010A340 *m_7c;
    Unk_DllField_vtable_0010A3D8 *m_80;
    Unk_DllField_vtable_0010A66C *m_84;
    Unk_DllField_vtable_0010A624 *m_88;
    Unk_DllField_vtable_0010A178 *m_8c;
    Unk_DllField_vtable_00109FE8 *m_90;
    Unk_DllField_vtable_00109F30 *m_94;
    Unk_DllField_vtable_00109A80 *m_98;
    Unk_DllField_vtable_00109904 *m_9c;
    Unk_DllField_vtable_001090F4 *m_a0;
    Unk_DllField_vtable_00109F94 *m_a4;
    Unk_DllField_vtable_001098D4 *m_a8;
    Unk_DllField_vtable_0010A2F4 *m_ac;
    Unk_DllField_vtable_0010A13C *m_b0;
    Unk_DllField_vtable_0010A26C *m_b4;
    Unk_DllField_vtable_0010A030 *m_b8;
    Unk_DllField_vtable_0010A470 *m_bc;
    Unk_DllField_vtable_00109E90 *m_c0;
    Unk_DllField_vtable_00109D4C *m_c4;
    Unk_DllField_vtable_0010A5D8 *m_c8;
    Unk_DllField_vtable_0010A5D8 *m_cc;
    Unk_DllField_vtable_0010A20C *m_d0;
    Unk_DllField_vtable_0010A500 *m_d4;
    Unk_DllField_00046F98_Entry *m_d8;
    u32 m_dc;
};

#endif
