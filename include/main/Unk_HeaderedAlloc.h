#ifndef MAIN_UNK_HEADEREDALLOC_H
#define MAIN_UNK_HEADEREDALLOC_H
#include <memory>
#include "types.h"
#include "rw/GameAlloc.h"
#include "Unk_AllocHeader.h"
#include "proto/sub_0030182C.h"
// rw::GameAlloc whose blocks are freed through the 8-byte header in front of them (Unk_AllocHeader). Name guessed.
template <class T>
class Unk_HeaderedAlloc : public rw::GameAlloc<T> {
public:
    template <class U>
    struct rebind {
        typedef Unk_HeaderedAlloc<U> other;
    };
    Unk_HeaderedAlloc() {}
    Unk_HeaderedAlloc(const Unk_HeaderedAlloc &) {}
    template <class U>
    Unk_HeaderedAlloc(const Unk_HeaderedAlloc<U> &) {}
    void deallocate(T *p, typename std::allocator<T>::size_type) {
        if (p) {
            Unk_AllocHeader *header = reinterpret_cast<Unk_AllocHeader *>(p) - 1;
            if (header->m_free)
                header->m_free(header);
            else
                sub_0030182C(header);
        }
    }
};
#endif
