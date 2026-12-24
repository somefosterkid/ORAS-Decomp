#ifndef DLLFIELD_UNK_DLLFIELD_CMD51808_H
#define DLLFIELD_UNK_DLLFIELD_CMD51808_H
#include "types.h"
#include "DllField/Unk_0007F2E8.h"
#include "Unk_main_vtable_005DDC80.h"
// Guessed layouts; only the offsets are the game's.
struct Unk_F518Obj100 {
    u8 m_00[0xB7C];
    void *m_b7c;
};
struct Unk_F518Obj1A0;
struct Unk_F518Mgr {
    u8 m_00[0x100];
    Unk_F518Obj100 *m_100;
    u8 m_104[0x164 - 0x104];
    Unk_0007F2E8 *m_164;
    u8 m_168[0x1A0 - 0x168];
    Unk_F518Obj1A0 *m_1a0;
    Unk_F518Obj100 *Get100() { return m_100; }
    Unk_0007F2E8 *Get164() { return m_164; }
};
struct Unk_F518Holder1C {
    u8 m_00[0x28];
    u32 m_28;
};
struct Unk_F518Sys {
    u8 m_00[0x1C];
    Unk_F518Holder1C *m_1c;
    u8 m_20[0x48 - 0x20];
    Unk_F518Mgr *m_48;
};
struct Unk_F518Work {
    u8 m_00[0xC];
    Unk_F518Sys *m_0c;
};
// the object's context word handed to the actor lookup
struct Unk_F518Ctx {
    u8 m_00[0xC];
    void *m_0c;
};
struct Unk_F518Part {
    u32 m_00;
    u8 m_04;
    u8 m_05[3];
    Unk_main_vtable_005DDC80 *m_08;
    u8 m_0c[0x14 - 0xC];
    u32 m_14;
};
struct Unk_F518Actor {
    u8 m_00[0x1F4];
    Unk_F518Part m_1f4;
};
struct Unk_F518Entry;
#endif
