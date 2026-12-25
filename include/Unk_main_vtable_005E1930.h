// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1930_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1930_H

#include "types.h"

// module code.bin; vtable of 2 slots
// RTTI: ...::DressUpManager
//   base (long name, see classgraph.json) at +0x0
#include "main/Unk_main_vtable_005E1100.h"
#include "proto/sub_001235A8.h"

class Unk_main_vtable_005E1930;
extern "C" Unk_main_vtable_005E1930 *data_0062F818;  // the singleton instance

// gfl::base::Singleton<DressUpManager>: clears the instance pointer in its destructor
class Unk_main_Singleton_DressUpManager {
public:
    Unk_main_Singleton_DressUpManager();
    ~Unk_main_Singleton_DressUpManager() {
        if (data_0062F818 == 0) sub_0011F074(0, 0, 0);
        data_0062F818 = 0;
    }
};

// g6t485: typed by hand from the asm of the factory (Rev 2 0x0049E680 / v1.4 0x0049E884: new (heap) of 0x48 bytes,
// every member cleared, m_c = {0x57, 0x58}, then the set-up method Rev 2 0x00495438), Finalize (0x00495788) and the
// 71 functions that read the singleton data_0062F818. sizeof 0x48 in the 32-bit game; nothing lives past +0x44.
#include "Unk_StructorLayouts.h"             // Unk_main_vtable_005DE60C: heap holder (+0x4: the child heap it owns)
#include "Unk_main_vtable_005DD6F8.h"        // 0x78-byte object built by sub_0011CA2C (Rev 2 0x0011C94C)
#include "Unk_main_vtable_005E19E4.h"        // RTTI DressUpIHeroCore (base of DressUp{Field,Battle}Hero{,ine}Core)
#include "main/Unk_main_vtable_005E1BF4.h"   // registered per slot by sub_0049EC38
#include "Unk_main_vtable_005E1C1C.h"        // RTTI DressUpResourceManager (0x70 bytes, made by the set-up method)

class Unk_main_vtable_005E1930 : public Unk_main_Singleton_DressUpManager {
public:
    void Finalize();  // code.bin:00495788
    // the constructor is inlined into the factory code.bin:0049E884 (Rev 2 0049E680)
    Unk_main_vtable_005E1930(Unk_main_Heap *heap1, Unk_main_Heap *heap2);
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    static bool f_0049E884(Unk_main_Heap *heap, Unk_main_Heap *heap1, Unk_main_Heap *heap2);
    void f_0049563C(Unk_main_Heap *heap1, Unk_main_Heap *heap2);  // makes the two child heaps
    virtual ~Unk_main_vtable_005E1930();  // slots 0,1
    Unk_main_vtable_005DE60C *m_4;  // +0x4: 0xC000-byte child heap (id 0xE1) of the first set-up heap
    Unk_main_vtable_005DE60C *m_8;  // +0x8: 0x4000-byte child heap (id 0xE2) of the second set-up heap
    u32 m_c[2];  // +0xc: per slot, 0x57 and 0x58 from the factory
    Unk_main_vtable_005DD6F8 *m_14[2];  // +0x14: per slot, made on demand from m_4's heap (sub_0049521C, sub_00495278)
    Unk_main_vtable_005E1AA8 *m_1c[2][2];  // +0x1c: [slot][kind], made by sub_00495344 (four DressUp*Core classes)
    Unk_main_vtable_005E1BF4 *m_2c[2];  // +0x2c: per slot, set by sub_0049EC38 when free
    s32 m_34;  // +0x34: count of live users (sub_004942AC adds one)
    u8 m_38;  // +0x38
    u8 m_39[2];  // +0x39: per slot load state of m_14 (0 none, 1 loading, 2 ready: sub_00495278)
    Unk_main_vtable_005E1C1C *m_3c;  // +0x3c
    u32 m_40;  // +0x40: set by sub_004A5D40, read for slot 1 by sub_0049D4AC
    u32 m_44;  // +0x44: read for slot 0 by sub_0049D4AC
};

inline Unk_main_Singleton_DressUpManager::Unk_main_Singleton_DressUpManager() {
    if (data_0062F818 != 0) sub_0011F074(0, 0, 0);
    data_0062F818 = static_cast<Unk_main_vtable_005E1930 *>(this);
}

inline Unk_main_vtable_005E1930::Unk_main_vtable_005E1930(Unk_main_Heap *heap1, Unk_main_Heap *heap2)
    : m_4(0), m_8(0), m_34(0), m_3c(0), m_40(0), m_44(0) {
    m_14[0] = 0;
    m_14[1] = 0;
    m_1c[0][0] = 0;
    m_1c[0][1] = 0;
    m_1c[1][0] = 0;
    m_1c[1][1] = 0;
    m_2c[0] = 0;
    m_2c[1] = 0;
    m_c[0] = 0x57;
    m_c[1] = 0x58;
    m_38 = 0;
    m_39[0] = 0;
    m_39[1] = 0;
    f_0049563C(heap1, heap2);
}

#endif
