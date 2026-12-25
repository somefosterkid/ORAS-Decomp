// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1C2C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1C2C_H

#include "types.h"

extern "C" void *data_0062F81C;  // the singleton instance (DressUpDataCacheManager)
extern "C" void sub_0011F074(s32, s32, s32);  // assert (removed by the linker where unused)
extern "C" void sub_00126174(s32, s32, s32);
#include "proto/sub_00139DA4.h"

// gfl::base::Singleton<DressUpDataCacheManager>: clears the instance pointer in its destructor
class Unk_main_Singleton_DressUpDataCacheManager {
public:
    ~Unk_main_Singleton_DressUpDataCacheManager() {
        if (data_0062F81C == 0) sub_0011F074(0, 0, 0);
        data_0062F81C = 0;
    }
};

// heap array of bits with its size
struct Unk_main_005E1C2C_BitSet {
    u32 m_0;   // number of bits
    u8 *m_4;   // the bits

    ~Unk_main_005E1C2C_BitSet() { delete[] m_4; }
    void Reset(u32 bit) {
        if (m_0 <= bit) sub_00126174(0, 0, 0);
        if (m_0 > bit) m_4[bit >> 3] &= ~(1 << (bit & 7));
    }
};

// entry of the list of cached data
struct Unk_main_005E1C2C_Node {
    Unk_main_005E1C2C_Node *m_0;  // next
    u32 m_4;
    s8 m_8;                       // id
};

// module code.bin; vtable of 2 slots
// RTTI: ...::DressUpDataCacheManager
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005E1C2C : public Unk_main_Singleton_DressUpDataCacheManager {
public:
    virtual ~Unk_main_vtable_005E1C2C();  // slots 0,1
    void RemoveCurrent() {
        s32 id = m_5;
        Unk_main_005E1C2C_Node *prev = 0;
        for (Unk_main_005E1C2C_Node *node = m_c; node != 0; node = node->m_0) {
            if (node->m_8 == id) {
                if (prev != 0) prev->m_0 = node->m_0;
                else m_c = node->m_0;
                m_10->Reset(id);
                --m_4;
                break;
            }
            prev = node;
        }
    }
    u8 m_4;  // +0x4: number of entries
    s8 m_5;  // +0x5: current id
    u8 unk_6[0x2];
    void *m_8;  // +0x8
    Unk_main_005E1C2C_Node *m_c;  // +0xc
    Unk_main_005E1C2C_BitSet *m_10;  // +0x10
};

// 32-bit layout: at least 0x14 bytes (highest member seen); allocation sites disagree or are absent
#endif
