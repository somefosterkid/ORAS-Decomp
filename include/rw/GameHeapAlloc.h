// The GameAlloc.h allocator for containers that also give their buffer back: the game frees a block through the
// 8-byte hook header in front of it (Unk_AllocHeader), or through sub_0030182C when the header holds no hook.
#ifndef RW_GAMEHEAPALLOC_H
#define RW_GAMEHEAPALLOC_H

#include <memory>
#include "types.h"
#include "Unk_AllocHeader.h"
#include "proto/sub_00184910.h"
#include "proto/sub_0030182C.h"

namespace rw {

template <class T>
class GameHeapAlloc : public std::allocator<T> {
public:
    template <class U>
    struct rebind {
        typedef GameHeapAlloc<U> other;
    };
    GameHeapAlloc() {}
    GameHeapAlloc(const GameHeapAlloc &) {}
    template <class U>
    GameHeapAlloc(const GameHeapAlloc<U> &) {}

    T *allocate(typename std::allocator<T>::size_type n, const void * = 0) {
        return static_cast<T *>(sub_00184910(n * sizeof(T)));
    }

    void deallocate(T *p, typename std::allocator<T>::size_type) {
        if (p != 0) {
            Unk_AllocHeader *header = static_cast<Unk_AllocHeader *>(static_cast<void *>(p)) - 1;
            if (header->m_free != 0)
                header->m_free(header);
            else
                sub_0030182C(header);
        }
    }
};

}  // namespace rw

#endif
