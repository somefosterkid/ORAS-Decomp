// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E015C_H
#define INCLUDE_UNK_MAIN_VTABLE_005E015C_H

#include "types.h"


// module code.bin; vtable of 5 slots
// RTTI: netapp::validation::PokemonValidation; base netapp::http::NexHttpClientListener at +0x0
class Unk_main_vtable_005E015C {
public:
    Unk_main_vtable_005E015C();  // ctor code.bin:0043440C
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual ~Unk_main_vtable_005E015C();  // slots 3,4
    u8 m_4;  // +0x4, 1 fn
    u8 m_5;  // +0x5, 2 fn
    u8 unk_6[0x136a];
    u32 m_1370;  // +0x1370, 1 fn
    u32 m_1374;  // +0x1374, 1 fn
    u32 m_1378;  // +0x1378, 1 fn
    u32 m_137c;  // +0x137c, 2 fn
    void * m_1380;  // +0x1380, 4 fn
    u8 unk_1384[0x200];
    u32 m_1584;  // +0x1584, 1 fn
    u8 unk_1588[0x14];
    u32 m_159c;  // +0x159c, 1 fn
    u32 m_15a0;  // +0x15a0, 1 fn
    u32 m_15a4;  // +0x15a4, 1 fn
    u8 unk_15A8[0x1510];
};

// allocated with size 0x2ab8 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005E015C_size_check[(sizeof(Unk_main_vtable_005E015C) == 0x2ab8) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
