#ifndef FIELDSYSCHAIN_H
#define FIELDSYSCHAIN_H

#include "types.h"

// The chain code.bin:003FE92C() -> m_0C -> m_1C -> m_0 reaches the big field work area
// (names and sizes are guesses; only the used offsets are the game's).
class FieldWork {
public:
    u8 m_unk00[0x1BEB4];
    u32 m_1BEB4;
    u8 m_unk1BEB8[0x1FFF8 - 0x1BEB8];
    u32 m_1FFF8;
};

class FieldSysSub1C {
public:
    FieldWork* m_work;  // 0x00
    u8 m_unk04[0x20];
    void* m_24;
};

class FieldMgr48 {
public:
    u8 m_unk00[0x100];
    void* m_100;
};

class FieldSysMgr {
public:
    u8 m_unk00[0x1C];
    FieldSysSub1C* m_1C;
    u8 m_unk20[0x28];
    FieldMgr48* m_48;
};

class FieldSysGlobal {
public:
    u8 m_unk00[0xC];
    FieldSysMgr* m_0C;
};

#endif
