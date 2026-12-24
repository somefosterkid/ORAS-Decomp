#ifndef UNK_SUB_0016239C_ARG0_H
#define UNK_SUB_0016239C_ARG0_H
#include <stddef.h>
#include <vector>
#include "types.h"
#include "rw/GameAlloc.h"

extern "C" void sub_main_00160F18(void *p);

// The class and member names are placeholders.
// The game releases this vector's storage with a one-argument call.
template <class T>
struct Unk_sub_0016239C_Alloc : public rw::GameAlloc<T> {
    template <class U>
    struct rebind {
        typedef Unk_sub_0016239C_Alloc<U> other;
    };
    void deallocate(T *p, size_t)
    {
        sub_main_00160F18(p);
    }
};

struct Unk_sub_0016239C_Arg0 {
    u8 m_pad0[0x60];
    std::vector<void *, Unk_sub_0016239C_Alloc<void *> > m_60;
};
#endif
