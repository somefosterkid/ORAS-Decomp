// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004CFC_H
#define INCLUDE_UNK_DLLUSAREAFRIENDSHIP_VTABLE_00004CFC_H

#include "types.h"
#include "DllUSAreaFriendShip/Unk_DllUSAreaFriendShip_vtable_00004C98.h"


// module DllUSAreaFriendShip; vtable of 7 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0 (Unk_DllUSAreaFriendShip_vtable_00004C98)
class Unk_DllUSAreaFriendShip_vtable_00004CFC : public Unk_DllUSAreaFriendShip_vtable_00004C98 {
public:
    Unk_DllUSAreaFriendShip_vtable_00004CFC() {
        m_44 = 54.0f;
        m_48 = 72.0f;
        m_4c = 45.0f;
        m_50 = 90.0f;
    }
    virtual ~Unk_DllUSAreaFriendShip_vtable_00004CFC();  // slots 0,1
    virtual void vf2(Unk_main_Heap *heap, u32 a2, u32 a3, const Unk_Rec24_Vec3 *rec);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2);  // slot 5
    virtual void vf6(Unk_main_Heap *heap, u32 a2, u32 a3, const Unk_Rec24_Vec3 *rec,
                     Unk_DllUSAreaFriendShip_Flag *flag);  // slot 6
    // fields m_4..m_42: the base (00004C98)
    f32 m_44;  // +0x44, 1 fn
    f32 m_48;  // +0x48, 1 fn
    f32 m_4c;  // +0x4c, 1 fn
    f32 m_50;  // +0x50
};

// 32-bit layout: at least 0x50 bytes (highest member seen); allocation sites disagree or are absent
#endif
