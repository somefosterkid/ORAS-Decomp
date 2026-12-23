// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DB550_H
#define INCLUDE_UNK_MAIN_VTABLE_005DB550_H

#include "types.h"
#include "nw_ut_AllocMoveArray_g6t881.h"

// module code.bin; vtable of 2 slots
// RTTI: nw::gfx::SceneContext
//   base nw::gfx::GfxObject at +0x0
// g6t918 typed rebuild from the game's code of its builder (code.bin 0x002EDD0C): the object is its vtable, the
// allocator it was made with, then fifteen allocator-first move arrays of pointers (one list per kind of scene
// object). Which kind each list holds is not known yet, so the lists are named by the description field that sizes
// them. The constructor takes every list by value: copying a move array moves its storage out of the source.
class Unk_main_vtable_005DB550 {
public:
    // a scene object kept in one of the lists: every list has its own element class (the game's code holds one
    // copy of the array members per list, so the fifteen arrays are fifteen types)
    class Entry04;
    class Entry08;
    class Entry0C;
    class Entry10;
    class Entry14;
    class Entry2C;
    class Entry18;
    class Entry1C;
    class Entry20;
    class Entry24;
    class Entry28;
    class Entry30;
    class Entry34;
    class Entry38;
    class Entry3C;
    typedef nw::ut::AllocMoveArray<Entry04 *> List04;
    typedef nw::ut::AllocMoveArray<Entry08 *> List08;
    typedef nw::ut::AllocMoveArray<Entry0C *> List0C;
    typedef nw::ut::AllocMoveArray<Entry10 *> List10;
    typedef nw::ut::AllocMoveArray<Entry14 *> List14;
    typedef nw::ut::AllocMoveArray<Entry2C *> List2C;
    typedef nw::ut::AllocMoveArray<Entry18 *> List18;
    typedef nw::ut::AllocMoveArray<Entry1C *> List1C;
    typedef nw::ut::AllocMoveArray<Entry20 *> List20;
    typedef nw::ut::AllocMoveArray<Entry24 *> List24;
    typedef nw::ut::AllocMoveArray<Entry28 *> List28;
    typedef nw::ut::AllocMoveArray<Entry30 *> List30;
    typedef nw::ut::AllocMoveArray<Entry34 *> List34;
    typedef nw::ut::AllocMoveArray<Entry38 *> List38;
    typedef nw::ut::AllocMoveArray<Entry3C *> List3C;

    // the builder's description: grow on demand, or allocate every list once with these capacities
    struct Description {
        // the defaults sub_main_00382794 starts from; it overwrites every field but m_Max08
        Description()
            : m_IsFixedSizeMemory(true), m_Max04(0), m_Max08(0), m_Max0C(0), m_Max10(0), m_Max14(0), m_Max18(0),
              m_Max1C(0), m_Max20(0), m_Max24(0), m_Max28(0), m_Max2C(0), m_Max30(0), m_Max34(0), m_Max38(0),
              m_Max3C(0) {}
        bool m_IsFixedSizeMemory;   // +0x00
        s32 m_Max04;                // +0x04
        s32 m_Max08;                // +0x08
        s32 m_Max0C;                // +0x0c
        s32 m_Max10;                // +0x10
        s32 m_Max14;                // +0x14
        s32 m_Max18;                // +0x18
        s32 m_Max1C;                // +0x1c
        s32 m_Max20;                // +0x20
        s32 m_Max24;                // +0x24
        s32 m_Max28;                // +0x28
        s32 m_Max2C;                // +0x2c
        s32 m_Max30;                // +0x30
        s32 m_Max34;                // +0x34
        s32 m_Max38;                // +0x38
        s32 m_Max3C;                // +0x3c
    };

    static void *operator new(size_t, void *memory) throw() { return memory; }
    Unk_main_vtable_005DB550(nw::os::IAllocator *allocator,
                             List04 list04,
                             List08 list08,
                             List0C list0C,
                             List10 list10,
                             List14 list14,
                             List2C list2C,
                             List18 list18,
                             List1C list1C,
                             List20 list20,
                             List24 list24,
                             List28 list28,
                             List30 list30,
                             List34 list34,
                             List38 list38,
                             List3C list3C)
        : m_Allocator(allocator),
          m_List04(list04),
          m_List08(list08),
          m_List0C(list0C),
          m_List10(list10),
          m_List14(list14),
          m_List2C(list2C),
          m_List18(list18),
          m_List1C(list1C),
          m_List20(list20),
          m_List24(list24),
          m_List28(list28),
          m_List30(list30),
          m_List34(list34),
          m_List38(list38),
          m_List3C(list3C) {}
    virtual ~Unk_main_vtable_005DB550();  // slots 0,1

    nw::os::IAllocator *m_Allocator;   // +0x04 (the GfxObject base's)
    List04 m_List04;                 // +0x08
    List08 m_List08;                 // +0x18
    List0C m_List0C;                 // +0x28
    List10 m_List10;                 // +0x38
    List14 m_List14;                 // +0x48
    List2C m_List2C;                 // +0x58
    List18 m_List18;                 // +0x68
    List1C m_List1C;                 // +0x78
    List20 m_List20;                 // +0x88
    List24 m_List24;                 // +0x98
    List28 m_List28;                 // +0xa8
    List30 m_List30;                 // +0xb8
    List34 m_List34;                 // +0xc8
    List38 m_List38;                 // +0xd8
    List3C m_List3C;                 // +0xe8
};

// 32-bit layout: 0xf8 bytes (the builder allocates sizeof with alignment 4)
#endif
