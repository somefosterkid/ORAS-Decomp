// RTTI gfl::grp::g3d::UserData (vtable 0x005DE168): a reader for one user-data entry of a resource
#ifndef GFL_GRP_G3D_USERDATA_H
#define GFL_GRP_G3D_USERDATA_H
#include "types.h"
#include "Unk_main_r9U7_g6t1366.h"   // the entry 0x004CE8D0 reads

namespace gfl { namespace grp { namespace g3d {
class UserData;
} } }
extern "C" s32 sub_main_004CE8D0(const gfl::grp::g3d::UserData *data, u32 index, s32 none);

namespace gfl { namespace grp { namespace g3d {
// what 0x004CE8D0 reads as an entry: its type at +8, the values behind the header
class UserData {
public:
    enum { TYPE_NONE = -2 };
    explicit UserData(const Unk_main_004CE8D0_Block *entry) : m_Type(TYPE_NONE), m_Entry(entry) {
        if (entry != 0) {
            m_Type = static_cast<s8>(entry->m_4[1]);
        } else {
            m_Type = TYPE_NONE;
        }
    }
    virtual ~UserData();
    s32 GetInt(u32 index) const { return sub_main_004CE8D0(this, index, 0); }
    s8 m_Type;                                // +0x4
    const Unk_main_004CE8D0_Block *m_Entry;   // +0x8
};
} } }
#endif
