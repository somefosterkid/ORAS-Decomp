// hand-written (was a typeinfer header): pead::ThreadMgr, from its destructor 0x003BD690
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DECCC_H
#define INCLUDE_UNK_MAIN_VTABLE_005DECCC_H

#include "types.h"

// a thread of the list: only what the manager's destructor uses
class Unk_Thread005DECCC {
public:
    virtual void vf_00();
    virtual void vf_04();
    virtual void vf_08();
    virtual void vf_0C();
    virtual void vf_10();
    virtual void vf_14();
    virtual void quit(bool isJam); // +0x18
    virtual void waitDone();       // +0x1c
    u8 m_4[0x70];
    s32 m_state; // +0x74
    bool isDone() const { return m_state == 3 || m_state == 4; }
};

// list node with the listed pointer behind the two links
struct Unk_ThreadNode005DECCC {
    Unk_ThreadNode005DECCC *m_prev;
    Unk_ThreadNode005DECCC *m_next;
    Unk_Thread005DECCC *m_thread;
};

struct Unk_ThreadIter005DECCC {
    Unk_ThreadNode005DECCC *m_node;
    __forceinline Unk_ThreadIter005DECCC(Unk_ThreadNode005DECCC *node) : m_node(node) {}
    __forceinline bool operator!=(Unk_ThreadIter005DECCC rhs) const { return m_node != rhs.m_node; }
    __forceinline void operator++() { m_node = m_node->m_next; }
    __forceinline Unk_Thread005DECCC *operator*() const { return m_node->m_thread; }
};

// the test of the wait loop: the end is made first, the position is compared to it
__forceinline bool Unk_IsNotEnd005DECCC(Unk_ThreadIter005DECCC end, Unk_ThreadIter005DECCC it) {
    return it != end;
}

struct Unk_ThreadListLink005DECCC {
    Unk_ThreadNode005DECCC *m_prev;
    Unk_ThreadNode005DECCC *m_next;
};

// the member at +0x24, destroyed by the function at 0x001FBE70
struct Unk_sub_001FBE70 {
    ~Unk_sub_001FBE70();
    u8 m_0[0x1c];
};

extern "C" void sub_main_003BBB2C(void); // yields the thread

// module code.bin; vtable of 2 slots
// RTTI: pead::ThreadMgr
//   base pead::hostio::Node at +0x0
class Unk_main_vtable_005DECCC {
public:
    Unk_main_vtable_005DECCC();  // ctor code.bin:003BD350
    virtual ~Unk_main_vtable_005DECCC();  // slots 0,1
    Unk_ThreadNode005DECCC *end() { return reinterpret_cast<Unk_ThreadNode005DECCC *>(&m_threads); }
    Unk_ThreadIter005DECCC begin() { return Unk_ThreadIter005DECCC(m_threads.m_next); }
    Unk_ThreadIter005DECCC iend() { return Unk_ThreadIter005DECCC(end()); }
    u8 unk_4[0x10];
    Unk_ThreadListLink005DECCC m_threads; // +0x14, list start/end
    s32 m_count;                          // +0x1c
    u32 m_20;
    Unk_sub_001FBE70 m_cs; // +0x24
};

#endif
