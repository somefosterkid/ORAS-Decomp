// nw::snd::SoundHeap (vtable code.bin:005DC884); written by hand from the code of its functions
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC884_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC884_H

#include "types.h"
#include "nn/os/CriticalSection.h"

struct StreamHost;
extern "C" void sub_00160294(nn::os::CriticalSection *lock); // enter
extern "C" void sub_0016035C(nn::os::CriticalSection *lock); // leave
extern "C" StreamHost *sub_main_001366E8(void);
extern "C" s32 sub_main_00128200(StreamHost *host, u32 v);
extern "C" void sub_main_00128318(StreamHost *host, s32 tag);

// handle of the frame heap (one pointer); destructor at code.bin:00336C8C
class Unk_sub_main_00336C8C {
public:
    ~Unk_sub_main_00336C8C();
    bool IsValid() const { return m_0 != 0; }
    void *m_0;
};

extern "C" void sub_main_00336C2C(Unk_sub_main_00336C8C *heap); // clear
extern "C" void sub_main_00336C50(Unk_sub_main_00336C8C *heap); // destroy

class Unk_SoundHeapScopedLock {
public:
    __forceinline Unk_SoundHeapScopedLock(nn::os::CriticalSection &lock) : m_lock(lock) { sub_00160294(&m_lock); }
    __forceinline ~Unk_SoundHeapScopedLock() { sub_0016035C(&m_lock); }
    nn::os::CriticalSection &m_lock;
};

class Unk_main_vtable_005DC884 {
public:
    Unk_main_vtable_005DC884();  // ctor code.bin:001283BC
    virtual ~Unk_main_vtable_005DC884();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    __forceinline void Clear() {
        if (!m_heap.IsValid()) return;
        Unk_SoundHeapScopedLock lock(m_lock);
        sub_main_00336C2C(&m_heap);
    }
    __forceinline void Destroy() {
        Unk_SoundHeapScopedLock lock(m_lock);
        if (!m_heap.IsValid()) return;
        Clear();
        StreamHost *host = sub_main_001366E8();
        sub_main_00128318(host, sub_main_00128200(host, 1));
        sub_main_00336C50(&m_heap);
    }
    nn::os::CriticalSection m_lock;      // +0x4
    Unk_sub_main_00336C8C m_heap;   // +0x10
};
#endif
