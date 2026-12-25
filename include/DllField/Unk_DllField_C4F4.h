#ifndef DLLFIELD_UNK_DLLFIELD_C4F4_H
#define DLLFIELD_UNK_DLLFIELD_C4F4_H
#include <memory>
#include <vector>
#include "types.h"

// The module's stubs for the engine heap: allocate and free.
extern "C" void *sub_DllField_000001C8(u32 size);
extern "C" void sub_DllField_00000188(void *p);

template <class T>
class Unk_DllField_Alloc : public std::allocator<T> {
public:
    template <class U>
    struct rebind {
        typedef Unk_DllField_Alloc<U> other;
    };
    Unk_DllField_Alloc() {}
    Unk_DllField_Alloc(const Unk_DllField_Alloc &) {}
    template <class U>
    Unk_DllField_Alloc(const Unk_DllField_Alloc<U> &) {}
    T *allocate(typename std::allocator<T>::size_type n, const void * = 0) {
        return static_cast<T *>(sub_DllField_000001C8(n * sizeof(T)));
    }
    void deallocate(T *p, typename std::allocator<T>::size_type) {
        sub_DllField_00000188(p);
    }
};

// First word of a pane's key (Unk_Key16_0016BD7C::m_0). DllField:0000C4F4 collects up to 6 of them: the vector's
// element has its own constructors (end moves on first, then the copy is made in place).
struct Unk_DllField_PaneKeyWord {
    u32 m_0;

    Unk_DllField_PaneKeyWord(u32 word) : m_0(word) {}
    Unk_DllField_PaneKeyWord(const Unk_DllField_PaneKeyWord &other) : m_0(other.m_0) {}
};
typedef std::vector<Unk_DllField_PaneKeyWord, Unk_DllField_Alloc<Unk_DllField_PaneKeyWord> > Unk_DllField_PaneKeyWords;

// Names are guesses: only the offsets are the game's.
struct Unk_DllField_C4F4_Item;

struct Unk_DllField_C4F4_Link {
    Unk_DllField_C4F4_Link *m_next;
    Unk_DllField_C4F4_Link *m_prev;
};

struct Unk_DllField_C4F4_EntryData {
    u8 unk_0[8];
    Unk_DllField_C4F4_Item *m_8;
    u8 unk_c[0x2c];
    u32 m_38_0 : 18;
    u32 m_38_18 : 1;
    u32 m_38_19 : 1;
    u32 m_38_20 : 12;
    u8 unk_3c[0xc];
};

struct Unk_DllField_C4F4_Entry : Unk_DllField_C4F4_EntryData, Unk_DllField_C4F4_Link {
};

struct Unk_DllField_C4F4_List {
    u32 m_size;
    Unk_DllField_C4F4_Link m_head;
};

struct Unk_DllField_C4F4_Owner {
    u8 unk_0[0x3920];
    Unk_DllField_C4F4_List m_3920;
};

typedef std::vector<Unk_DllField_C4F4_Item *, Unk_DllField_Alloc<Unk_DllField_C4F4_Item *> > Unk_DllField_C4F4_Vector;

#endif
