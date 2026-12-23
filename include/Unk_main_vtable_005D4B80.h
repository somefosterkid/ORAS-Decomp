// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D4B80_H
#define INCLUDE_UNK_MAIN_VTABLE_005D4B80_H

#include "types.h"
#include <stddef.h>
#include "nn/nex/RecursiveMutex.h"

// a 64-bit offset kept as two words (4-aligned)
struct Unk_main_vtable_005D4B80_Offset {
    u32 m_lo;
    u32 m_hi;
};

// a (offset, size) request: the size is capped at 0x200 by every reader
struct Unk_main_vtable_005D4B80_Req {
    Unk_main_vtable_005D4B80_Offset m_offset;  // +0x0
    u32 m_size;    // +0x8
};

// free list of the 0x10-byte objects: a freed object's first word links to the next
struct Unk_main_vtable_005D4B80_FreeNode {
    Unk_main_vtable_005D4B80_FreeNode* m_next;
};

// the global pool (0x66E3E4); only the offsets used are known
struct Unk_main_vtable_005D4B80_Pool {
    u8 unk_0[0x24];
    Unk_main_vtable_005D4B80_FreeNode* m_free;  // +0x24
    u8 unk_28[0x4];
    u32 m_count;  // +0x2c
    nn::nex::RecursiveMutex m_mutex;  // +0x30
};
extern Unk_main_vtable_005D4B80_Pool data_0066E3E4;


// the per-call context handle that sub_004A7B64 makes from the object
struct Unk_main_vtable_005D4B80_Ctx {
    u32 m_handle;
};

// the context of the two-request calls: handle, the object's offset, the second request
struct Unk_main_vtable_005D4B80_Ctx2 {
    u32 m_handle;
    Unk_main_vtable_005D4B80_Offset m_off;
    Unk_main_vtable_005D4B80_Req m_req;
};

class Unk_main_vtable_005D4B80;
extern "C" void sub_main_001F70F0(Unk_main_vtable_005D4B80_Ctx* a0, u32 a1, unsigned long long a2);
extern "C" u32 sub_main_001F7350(Unk_main_vtable_005D4B80_Ctx* a0, u32 a1, unsigned long long a2, unsigned long long a3, unsigned long long a4);
extern "C" u32 sub_main_001F73A4(Unk_main_vtable_005D4B80_Ctx* a0, u32 a1, unsigned long long a2, Unk_main_vtable_005D4B80_Offset a3, u32 a4);
extern "C" u32 sub_main_001F73F4(Unk_main_vtable_005D4B80_Ctx2* a0, u32 a1, unsigned long long a2, Unk_main_vtable_005D4B80_Req a3);
extern "C" u32 sub_main_004A7B64(Unk_main_vtable_005D4B80* a0);
extern "C" void sub_main_001F70C0(Unk_main_vtable_005D4B80_Ctx* a0, unsigned long long a1);
extern "C" void sub_main_001F751C(Unk_main_vtable_005D4B80_Ctx* a0, u32 a1, unsigned long long a2);
extern "C" void sub_main_001F75A8(Unk_main_vtable_005D4B80_Ctx* a0, unsigned long long a1, u32 a2);
extern "C" u32 sub_main_001F764C(Unk_main_vtable_005D4B80_Ctx* a0, u32 a1, unsigned long long a2, Unk_main_vtable_005D4B80_Req a3);

// module code.bin; vtable of 15 slots
class Unk_main_vtable_005D4B80 {
public:
    static void *operator new(size_t, void *mem) throw() { return mem; }
    Unk_main_vtable_005D4B80() {}
    Unk_main_vtable_005D4B80(u32 session, unsigned long long handle) : m_4(session), m_8(handle) {}
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0 (parameters: lower bound from code)
    virtual void vf1(u32 a1, u32 a2);  // slot 1 (parameters: lower bound from code)
    virtual u32 vf2(const Unk_main_vtable_005D4B80_Req* a1);  // slot 2 (parameters: lower bound from code)
    virtual u32 vf3(const Unk_main_vtable_005D4B80_Req* a1, const Unk_main_vtable_005D4B80_Req* a2);  // slot 3 (parameters: lower bound from code)
    virtual u32 vf4(const Unk_main_vtable_005D4B80_Req* a1);  // slot 4 (parameters: lower bound from code)
    virtual u32 vf5(const Unk_main_vtable_005D4B80_Req* a1);  // slot 5: request capped at 0x200
    virtual u32 vf6(const Unk_main_vtable_005D4B80_Req* a1, unsigned long long a2, u32 a3);  // slot 6 (parameters: lower bound from code)
    virtual u32 vf7(const Unk_main_vtable_005D4B80_Req* a1);  // slot 7 (parameters: lower bound from code)
    virtual u32 vf8(const Unk_main_vtable_005D4B80_Req* a1, const Unk_main_vtable_005D4B80_Req* a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2, u32 a3);  // slot 9 (parameters: lower bound from code)
    virtual void vf10(u32 a1, u32 a2, u32 a3);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1, u32 a2, u32 a3);  // slot 11 (parameters: lower bound from code)
    virtual void vf12();  // slot 12
    virtual ~Unk_main_vtable_005D4B80();  // slots 13,14
    u32 m_4;  // +0x4, 2 fn
    unsigned long long m_8;  // +0x8, 7 fn
};

// 32-bit layout: at least 0x10 bytes (highest member seen); allocation sites disagree or are absent
#endif
