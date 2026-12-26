#ifndef INCLUDE_DLLSPARRING_SPARRINGENTRYTABLE_H
#define INCLUDE_DLLSPARRING_SPARRINGENTRYTABLE_H

#include "types.h"

struct SparringEntry {
    s32 m_key;    // +0
    s32 m_value;  // +4
};

struct SparringFlagCell {
    u8 unk_0[0x8];
    u8 m_8;  // +8
};

struct SparringBoxVec {
    s32 m_w;
    s32 m_h;
    s32 m_d;
};

// opaque handle (no members known): the m_8 object passed to sub_DllSparring_00000748 and 00000750
class SparringSoundSink;

class SparringCellSink {
public:
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void SetFlag(s32 f);
};

// key -> value table (8-byte entries) with two flag cells
class SparringEntryTable {
public:
    SparringFlagCell *m_0;  // +0
    SparringFlagCell *m_4;  // +4
    SparringSoundSink *m_8;  // +8 sound/effect sink
    u32 m_C;                // +0xC
    SparringEntry *m_entries;  // +0x10
    s32 m_count;               // +0x14
};

#endif
