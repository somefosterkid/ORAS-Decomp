#ifndef DLLTITLE_MOLIVESTDMAP_H
#define DLLTITLE_MOLIVESTDMAP_H

#include <map>
#include <memory>
#include "types.h"
#include "DllTitle/MoLiveContainers.h"
#include "DllTitle/MoLiveStream.h"

// The std::map of streams the movie library keeps (DllTitle:0x0000F9D4 is its erase(iterator)): the toolchain's own
// tree, whose memory comes from the library's Allocator. The allocator object is one pointer, which puts the tree's
// members 4 bytes later than with std::allocator (header node at +0x14, count at +0x18).
namespace MoLive {

template <class T>
class StdAllocator : public std::allocator<T> {
public:
    template <class U>
    struct rebind {
        typedef StdAllocator<U> other;
    };
    StdAllocator(Allocator *alloc = 0) : m_alloc(alloc) {}
    StdAllocator(const StdAllocator &o) : m_alloc(o.m_alloc) {}
    template <class U>
    StdAllocator(const StdAllocator<U> &o) : m_alloc(o.m_alloc) {}

    T *allocate(typename std::allocator<T>::size_type n, const void * = 0)
    {
        return static_cast<T *>(m_alloc->Alloc(n * sizeof(T)));
    }
    void deallocate(T *p, typename std::allocator<T>::size_type) { m_alloc->Free(p); }

    Allocator *m_alloc;
};

typedef std::map<u32, MapStreamPtr, std::less<u32>, StdAllocator<std::pair<const u32, MapStreamPtr> > > StdStreamMap;

}  // namespace MoLive

#endif
