// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DE168_H
#define INCLUDE_UNK_MAIN_VTABLE_005DE168_H

#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"   // the entry 0x004CE8D0 reads

// RTTI gfl::grp::g3d::UserData: a reader for one user-data entry of an nw::gfx resource (g6t3421)
class Unk_main_vtable_005DE168;
extern "C" s32 sub_main_004CE8D0(const Unk_main_vtable_005DE168 *self, u32 index);

class Unk_main_vtable_005DE168 {
public:
    enum { TYPE_NONE = -2 };
    Unk_main_vtable_005DE168();  // ctor code.bin:0039DFAC
    // the inline form of 0x00384CC0: the entry's type is its word +8
    explicit Unk_main_vtable_005DE168(const Unk_main_004CE8D0_Block *entry) : m_4(TYPE_NONE), m_8(entry) {
        if (entry != 0) {
            m_4 = static_cast<s8>(entry->m_4[1]);
        } else {
            m_4 = TYPE_NONE;
        }
    }
    virtual ~Unk_main_vtable_005DE168();  // slots 0,1 (0x0039E254: bx lr, called out of line by 0x0047A8E4; D0 is in DeletingDtors.cpp)
    s32 GetInt(u32 index) const { return sub_main_004CE8D0(this, index); }
    s8 m_4;  // +0x4, the entry's type
    const Unk_main_004CE8D0_Block *m_8;  // +0x8, the entry
};

#endif
