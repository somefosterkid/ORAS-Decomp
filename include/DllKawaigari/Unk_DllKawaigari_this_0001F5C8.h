// thisflow: generated from the arg-0 accesses of a this-pointer flow group (tools/g6/thisflow.py); edited by hand since (g6t2956: the locked state at +0x2C)
#ifndef INCLUDE_UNK_DLLKAWAIGARI_THIS_0001F5C8_H
#define INCLUDE_UNK_DLLKAWAIGARI_THIS_0001F5C8_H

#include "types.h"
#include "nn/nex/RecursiveMutex.h"

// +0x2C: a state word guarded by the mutex behind it (names guessed)
struct Unk_DllKawaigari_LockedState {
    u32 m_value;
    nn::nex::RecursiveMutex m_lock;

    u32 Get() {
        sub_00160294(&m_lock);
        u32 value = m_value;
        m_lock.Unlock();
        return value;
    }
    void Set(const u32 &value) {
        sub_00160294(&m_lock);
        m_value = value;
        m_lock.Unlock();
    }
};

// module DllKawaigari; 3 functions pass this pointer to each other unchanged (3 unmatched), no vtable/ctor seed:
//   0001F5C8 0001F784 000394B0
class Unk_DllKawaigari_this_0001F5C8 {
public:
    u32 m_0;  // 2 fn
    u32 m_4;  // 1 fn
    u32 m_8;  // 2 fn
    u32 m_C;  // 3 fn
    u32 m_10;  // the receive event's handle (its address goes to sub_002DDF14)
    u32 m_14;  // 2 fn
    u32 m_18;  // 2 fn
    u32 m_1C;  // the picture's buffer (sub_DllKawaigari_0001F5C8)
    u32 m_20;  // 1 fn
    u32 m_24;  // 1 fn
    u32 m_28;  // 3 fn
    Unk_DllKawaigari_LockedState m_2C;  // 3 fn
    Unk_DllKawaigari_LockedState m_3C;  // set to 1 with each picture (sub_DllKawaigari_0001F5C8)
    Unk_DllKawaigari_LockedState m_4C;  // the camera is stopped: start it again (sub_DllKawaigari_0001F5C8)
    u8 unk_5C[0x4];
    u32 m_60;  // 1 fn
    u8 unk_64[0x4];
    u32 m_68;  // 1 fn
    u32 m_6C;  // 1 fn
    u8 unk_70[0x18];
    u32 m_88;  // 1 fn
    u8 unk_8C[0xc];
    u32 m_98;  // 1 fn
};

// 32-bit layout: at least 0x9c bytes (highest member seen); allocation size unknown
#endif
