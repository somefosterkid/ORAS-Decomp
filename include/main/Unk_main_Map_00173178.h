#ifndef INCLUDE_MAIN_UNK_MAIN_MAP_00173178_H
#define INCLUDE_MAIN_UNK_MAIN_MAP_00173178_H
#include <map>
#include "types.h"
#include "rw/rbt_keytypes.h"
#include "rw/GameAlloc.h"

// The object built at 0x00173178: a std::map with the engine's node allocator (the key and value types are
// unknown, two words per node value as in the Foo* instantiations).
struct Unk_main_Map_00173178 {
    typedef std::map<Foo *, Foo *, std::less<Foo *>, rw::GameAlloc<std::pair<Foo *const, Foo *> > > Map;
    Map m_map;
    Unk_main_Map_00173178();
};
#endif
