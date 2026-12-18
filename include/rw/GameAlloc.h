// The allocator the game's std::map / std::set trees use (g6t768): every node and node-buffer allocation is one call
// to the engine's heap operator new (sub_main_00184910, one size argument), where the toolchain's own
// std::allocator calls its two-argument __rw_allocate. Instantiating std::map<K, V, std::less<K>, rw::GameAlloc<...> >
// therefore compiles the library's __rb_tree members with the game's call shape.
#ifndef RW_GAMEALLOC_H
#define RW_GAMEALLOC_H

#include <memory>
#include "types.h"

extern "C" void *sub_main_00184910(u32 size);

namespace rw {

template <class T>
class GameAlloc : public std::allocator<T> {
public:
    template <class U>
    struct rebind {
        typedef GameAlloc<U> other;
    };
    GameAlloc() {}
    GameAlloc(const GameAlloc &) {}
    template <class U>
    GameAlloc(const GameAlloc<U> &) {}

    T *allocate(typename std::allocator<T>::size_type n, const void * = 0) {
        return static_cast<T *>(sub_main_00184910(n * sizeof(T)));
    }
};

}  // namespace rw

#endif
