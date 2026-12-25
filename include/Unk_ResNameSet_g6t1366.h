#ifndef UNK_RESNAMESET_G6T1366_H
#define UNK_RESNAMESET_G6T1366_H

#include "types.h"

// Name lookup in a resource set: 0x002FF220 measures the name, 0x004B9FBC searches the dictionary at +4
// and returns 0xffff for a name that is not there. Inlined in 0x004C9300, 0x004C9870 and 0x004CD484.
extern "C" s32 sub_main_002FF220(const char *name);
extern "C" s32 sub_main_004B9FBC(const u32 *dic, const char *name, s32 length);

struct Unk_ResSetItem;

struct Unk_ResNameSet {
    const Unk_ResSetItem *m_0;   // the entries
    union {
        u32 m_4[1];   // the dictionary
        u16 m_num;    // its first halfword, read by 0x004CD6E0
    };
    // returns 0xffff when the name is not in the set
    s32 Find(const char *name) const {
        return sub_main_004B9FBC(m_4, name, sub_main_002FF220(name));
    }
};

struct Unk_ResNameSetBlock {
    u8 m_0[0x18];
    Unk_ResNameSet m_18;
};

struct Unk_main_004C9300_Sub { u8 m_0[0x14]; Unk_ResNameSet *m_14; };
struct Unk_main_004C9300 { u8 m_0[0xc]; Unk_main_004C9300_Sub *m_c; };
struct Unk_main_004C9870_Sub { u8 m_0[0x30]; Unk_ResNameSetBlock *m_30; };
struct Unk_main_004C9870 { u8 m_0[0x40]; Unk_main_004C9870_Sub *m_40; };
struct Unk_main_004CCFFC_Sub { u8 m_0[0x70]; Unk_ResNameSet m_70; u8 m_78[0xc]; Unk_ResNameSet m_84; };
struct Unk_main_004CCFFC { u8 m_0[0x28]; Unk_main_004CCFFC_Sub *m_28; };
struct Unk_main_004CD484_Sub { u8 m_0[0x94]; Unk_ResNameSet *m_94; };
struct Unk_main_004CD484 { u8 m_0[0x28]; Unk_main_004CD484_Sub *m_28; };

#endif
