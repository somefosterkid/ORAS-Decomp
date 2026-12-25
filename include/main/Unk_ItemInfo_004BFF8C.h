// The item records 0x004BFF8C has a sound data reader fill: one per item kind. Names are ours.
#ifndef INCLUDE_MAIN_UNK_ITEMINFO_004BFF8C_H
#define INCLUDE_MAIN_UNK_ITEMINFO_004BFF8C_H

#include "types.h"

class Unk_main_vtable_005DC1FC;

struct Unk_ItemInfoA_004BFF8C {
    s32 m_id;
    u32 m_04[5];
};

struct Unk_ItemInfoB_004BFF8C {
    s32 m_id;

    Unk_ItemInfoB_004BFF8C() : m_id(-1) {}
};

struct Unk_ItemInfoC_004BFF8C {
    s32 m_id;
    u32 m_04;
    bool m_08;

    Unk_ItemInfoC_004BFF8C() : m_id(-1), m_08(false) {}
};

struct Unk_ItemInfoD_004BFF8C {
    s32 m_id;
    u32 m_04;

    Unk_ItemInfoD_004BFF8C() : m_id(-1), m_04(0) {}
};

class Unk_ItemReader_004BFF8C {
public:
    virtual void v_00();
    virtual void v_04();
    virtual void v_08();
    virtual void v_0c();
    virtual s32 v_10(s32 itemId);

    Unk_main_vtable_005DC1FC* m_archive;  // +0x04
};

extern "C" void sub_main_001529E0(void* archive, u32 id, void* info);
extern "C" void sub_main_00152980(void* archive, u32 id, void* info);
extern "C" void sub_main_0016AEAC(void* archive, u32 id, void* info);
extern "C" u32 sub_main_004BEB58(Unk_main_vtable_005DC1FC* archive, u32 id, Unk_ItemInfoD_004BFF8C* info);

#endif
