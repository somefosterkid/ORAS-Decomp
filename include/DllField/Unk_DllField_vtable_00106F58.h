// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_00106F58_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_00106F58_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_00106F58_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual s32 vf6();  // slot 6: its result is unused by the dtor DllField:00013338
    virtual s32 vf7();  // slot 7 (slotsig g6t956: game call sites)
    virtual void vf8();  // slot 8: DllField:00013804
};

// one 0x10-byte entry of the table at +0x28 of the list
struct Unk_DllField_Entry {
    u8 unk_0[0x10];
};

// the list m_24 points to (fields known by offset only)
struct Unk_DllField_List {
    void *m_0;
    u8 unk_4[8];
    u32 m_c;
    u8 unk_10[0xc];
    u32 m_1c;
    u32 m_20;            // entry count
    u8 unk_24[4];
    Unk_DllField_Entry m_28[1];
};
class Unk_DllField_vtable_00106F58;
extern "C" s32 sub_DllField_00012C28(Unk_DllField_vtable_00106F58 *view);
extern "C" void sub_DllField_00092338(void *owner, Unk_DllField_Entry *entries, s32 n);
// the two bases: the vtables at 00106F58 and 00106F58 + 0x28 (names are guesses)
class Unk_DllField_vtable_00106F58_Base {
public:
    virtual void vf0();
};
class Unk_DllField_vtable_00106F58_Iface {
public:
    virtual void if0();
};
class Unk_DllField_vtable_00106F58 : public Unk_DllField_vtable_00106F58_Base, public Unk_DllField_vtable_00106F58_Iface {
public:
    // inlined in the proc's constructor (DllField:000138A0)
    explicit Unk_DllField_vtable_00106F58(Unk_DllField_List *list)
    {
        m_8 = 0;
        m_29 = 0;
        m_24 = list;
        list->m_1c = 0;
        u32 count = m_24->m_c;
        m_24->m_20 = count;
        Unk_DllField_List *entries = m_24;
        if (count != 0) {
            sub_DllField_00092338(entries->m_0, entries->m_28, 1);
        }
        sub_DllField_00012C28(this);
    }
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_DllField_vtable_00106F58();  // slots 3 and 4: DllField:00013338 (D1) and 000132BC (D0)
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual u32 vf6(const void* key);  // slot 6
    virtual void vf7();  // slot 7
    s32 Find(const void* key);
    Unk_DllField_vtable_00106F58_Poly *m_8;  // +0x8, 4 fn, slots called 0x18
    Unk_main_vtable_005DD490 m_heap;  // +0xC
    Unk_DllField_List* m_24;  // +0x24, 8 fn
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 m_29;  // +0x29, 4 fn
    u8 m_2a;  // +0x2a, 2 fn
};

// 32-bit layout: at least 0x2b bytes (highest member seen); allocation sites disagree or are absent
#endif
