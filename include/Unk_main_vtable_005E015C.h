// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E015C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E015C_H

#include "types.h"
#include "netapp/NexHttpClient.h"
#include "main/Unk_sub_002DF8D4_Arg0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E015C_Poly {
    virtual void vf0();
};

class Unk_main_vtable_005E0348;

// module code.bin; vtable of 5 slots
// RTTI: ...::PokemonValidation
//   base ...::NexHttpClientListener at +0x0
class Unk_main_vtable_005E015C : public netapp::http::NexHttpListener {
public:
    Unk_main_vtable_005E015C();  // ctor code.bin:0043440C
    virtual void OnSuccess(void* responseData);  // slot 0
    virtual void OnError(void* result, u32 code);  // slot 1
    virtual void OnCancel();  // slot 2
    virtual ~Unk_main_vtable_005E015C();  // slots 3,4
    u8 m_4;  // +0x4, 1 fn
    u8 m_5;  // +0x5, 2 fn
    u8 unk_6[2];
    char m_8[0x100];
    u8 unk_108[2];
    u16 m_10a;
    u8 unk_10c[4];
    // twelve records, laid out by m_10a
    union {
        struct {
            u8 m_0[0xa0];
            u8 m_a0[0xe8];
        } m_pairs[12];
        u8 m_single[12][0xe8];
        u8 m_bytes[0x1260];
    } m_110;
    Unk_main_vtable_005E0348 *m_1370;  // +0x1370, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005E0348 *m_1374;  // +0x1374, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_1378;  // +0x1378, 1 fn
    u32 m_137c;  // +0x137c, 2 fn
    void * m_1380;  // +0x1380, 4 fn
    u8 unk_1384[0x200];
    Unk_sub_002DF8D4_Arg0 m_1584;
    u32 m_1594;  // fieldinfer: +0x1594, 2 fn (draft)
    netapp::http::NexHttpClient *m_1598;  // +0x1598, 2 fn
    u32 m_159c;  // +0x159c, 1 fn
    u32 m_15a0;  // +0x15a0, 1 fn
    u32 m_15a4;  // +0x15a4, 1 fn
    u8 unk_15A8[0x40];
    u32 m_15e8;  // +0x15e8, 1 fn
    u32 m_15ec;  // +0x15ec, 1 fn
    u8 unk_15F0[0xd90];
    Unk_main_vtable_005E015C_Poly *m_2380;  // +0x2380, 1 fn, slots called 0x0
    u8 unk_2384[0x524];
    u32 m_28a8;  // fieldinfer: +0x28a8, 2 fn (draft)
    u8 unk_28AC[0x200];
    u8 m_2aac;  // +0x2aac, 1 fn
    u8 unk_2AAD[0x3];
    u32 m_2ab0;  // +0x2ab0, 1 fn
    u32 m_2ab4;  // +0x2ab4, 1 fn
};

// allocated with size 0x2ab8 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E015C_size_check[(sizeof(Unk_main_vtable_005E015C) == 0x2ab8) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
