// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DD4D0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DD4D0_H

#include "types.h"

#include "proto/sub_00139DA4.h"


// owned by m_c; its destructor is out of line (sub_003D9F08)
class Unk_main_Resource_003D9F08 {
public:
    ~Unk_main_Resource_003D9F08();
    u8 unk_0[0xdfa4];
};
class Unk_main_vtable_005E1930;
struct Unk_main_Heap;
extern "C" Unk_main_Resource_003D9F08 *sub_main_00112C08(void *mem, Unk_main_Heap *heap, int a2);

// The stack form of the object above (main 003FF254: ctor 00112C08 with no heap, dtor 003D9F08); the size is that
// function's frame (sub sp, #0xe000).
struct Unk_main_ResourceLocal_003D9F08 {
    Unk_main_ResourceLocal_003D9F08() { sub_main_00112C08(this, 0, 1); }
    ~Unk_main_ResourceLocal_003D9F08() { reinterpret_cast<Unk_main_Resource_003D9F08 *>(this)->~Unk_main_Resource_003D9F08(); }
    u8 m_0[0xdffc];
};

// module code.bin; vtable of 2 slots
class Unk_main_vtable_005DD4D0 {
public:
    Unk_main_vtable_005DD4D0(Unk_main_vtable_005E1930 *a1);  // ctor code.bin:00366CE4
    Unk_main_vtable_005DD4D0(Unk_main_Heap *heap, u32 a2);
    virtual ~Unk_main_vtable_005DD4D0();  // slots 0,1
    void* m_4;  // +0x4, 3 fn
    u8 unk_8[0x4];
    Unk_main_Resource_003D9F08* m_c;  // +0xc, 3 fn
    void* m_10;  // +0x10, 3 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u8 m_20;  // +0x20, 1 fn
    u8 unk_21[0xb];
};

// allocated with size 0x2c at 4 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005DD4D0_size_check[(sizeof(Unk_main_vtable_005DD4D0) == 0x2c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
