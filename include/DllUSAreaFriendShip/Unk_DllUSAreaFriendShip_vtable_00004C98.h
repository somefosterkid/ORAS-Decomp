// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004C98_H
#define INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004C98_H

#include "types.h"
#include "Unk_main_Member3AA8B8.h"
#include "Unk_Rec24_Vec3.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_Flags.h"
#include "proto/sub_0038B600.h"
#include "proto/sub_0038B928.h"
#include "proto/sub_001235A8.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_Entry.h"


// module DllUSAreaFriendShip; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
extern "C" void sub_DllUSAreaFriendShip_00000240(Unk_main_Member3AA8B8 *member);

class Unk_DllUSAreaFriendShip_vtable_00004C98 {
public:
    Unk_DllUSAreaFriendShip_vtable_00004C98()
        : m_4(0), m_8(0), m_c(0), m_10(0), m_14(0), m_18(0), m_1c(0) {
        m_40 = 0;
        m_42 = 0xff;
        m_20 = 0;
        sub_DllUSAreaFriendShip_00000240(&m_30);
    }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }

    virtual ~Unk_DllUSAreaFriendShip_vtable_00004C98();  // slots 0,1
    virtual void vf2(Unk_main_Heap *heap, u32 a2, u32 a3, const Unk_Rec24_Vec3 *rec);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5
    virtual void vf6(Unk_main_Heap *heap, u32 a2, u32 a3, const Unk_Rec24_Vec3 *rec,
                     Unk_DllUSAreaFriendShip_Flag *flag);  // slot 6

    // binds every entry object to the scene system
    void Bind(void *sys) {
        m_10 = sys;
        if (m_4) {
            for (s32 i = 0; i < m_1c->m_count; i++) {
                if (m_4[i].m_obj) {
                    sub_0038B600(m_10, m_4[i].m_obj, 0);
                    sub_0038B928(m_10, m_4[i].m_obj, 0);
                }
            }
        }
    }

    void GetFlags(Unk_DllUSAreaFriendShip_Flag *flag) const {
        if (flag && m_1c && m_4) {
            for (s32 i = 0; i < m_1c->m_count; i++) {
                if (m_4[i].m_obj) {
                    flag->m_0 |= 1 << i;
                }
            }
            if (m_20 & 1) {
                flag->m_0 |= 0x80;
            }
            if (m_20 & 6) {
                flag->m_0 ^= 0x80;
            }
        }
    }
    // g6t944: the fields both derived classes (vtables 00004C74, 00004CFC) declared at the same offsets live here;
    // the destructor of every one of the three destroys m_30 (types from 00004C74, the one with users)
    Unk_DllUSAreaFriendShip_Entry * m_4;  // +0x4, 4 fn
    void * m_8;  // +0x8, 2 fn
    u32 m_c;  // +0xc, 2 fn
    void * m_10;  // +0x10, the scene system
    u32 m_14;  // +0x14, 3 fn
    u32 m_18;  // +0x18, 1 fn
    Unk_DllUSAreaFriendShip_List * m_1c;  // +0x1c, 4 fn
    u32 m_20;  // +0x20, 4 fn
    u8 unk_24[0xc];
    Unk_main_Member3AA8B8 m_30;  // +0x30: member object, the destructors destroy it (code.bin rev2 0x003AA62C)
    u8 unk_31[0xf];
    u8 m_40;  // +0x40
    u8 m_41;  // +0x41, 1 fn
    u8 m_42;  // +0x42, 2 fn
};

// 32-bit layout: at least 0x43 bytes (highest member seen); allocation sites disagree or are absent
#endif
