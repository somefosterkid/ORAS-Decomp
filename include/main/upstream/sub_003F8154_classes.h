#ifndef INCLUDE_MAIN_UPSTREAM_SUB_003F8154_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_003F8154_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_003F8154.cpp; names are guesses
#include "types.h"
#include "Vec3.h"

// Class names that are an address are the game's functions; every other name is a guess.
typedef unsigned long long u64;
extern "C" void sub_002FF2F8(void* memory);
extern "C" void sub_002FFAAC(void* memory);
class Unk_Scene_sub_003F8154 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void Delete();
};

class t_0019C708 {
public:
    ~t_0019C708();
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u32 unk_0;
};

struct Unk_Buffer {
    ~Unk_Buffer() {
        if (data != 0) {
            sub_002FF2F8(data - 8);
        }
    }
    void operator delete(void* memory) { sub_002FFAAC(memory); }
    u8 pad_0[0x2C];
    u8* data;
};

struct Unk_Flags {
    u32 bits;
    bool Has(u32 mask) const { u32 missing = mask & ~bits; return missing == 0; }
    void Set(u32 clear, u32 set) { bits = (bits & ~clear) | set; }
    void Clear(u32 mask) { bits &= ~mask; }
};

struct Unk_Demo_sub_003F8154 {
    u8 pad_0[0x36A4];
    void* unk_36A4;
    u16 unk_36A8;
    u8 pad_36AA[6];
    Unk_Flags flags;    // 0x36B0
    u8 pad_36B4[8];
    Unk_Scene_sub_003F8154* scene;   // 0x36BC
    t_0019C708* sound;  // 0x36C0
    u8 pad_36C4[0x45C];
    Unk_Buffer* buffer; // 0x3B20
    void* first;        // 0x3B24
    void* second;       // 0x3B28
};


#endif
