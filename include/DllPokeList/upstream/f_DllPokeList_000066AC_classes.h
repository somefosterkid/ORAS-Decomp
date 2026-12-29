#ifndef INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_000066AC_CLASSES_H
#define INCLUDE_DLLPOKELIST_UPSTREAM_F_DLLPOKELIST_000066AC_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllPokeList_000066AC.cpp; names are guesses
#include "DllPokeList/upstream/f_DllPokeList_000066AC.h"

extern "C" {
void f_DllPokeList_000005CC(void* cursor);
}
namespace app {
namespace pokelist {
class DrawerBase {
public:
    virtual ~DrawerBase() {}

    u8 pad_4[8];
};

class Drawer : public DrawerBase, public t_DllPokeList_000001D4, public t_DllPokeList_000005EC {
public:
    virtual ~Drawer();

    void DeleteCursor() {
        if (m_cursor != 0) {
            f_DllPokeList_000005CC(m_cursor);
            delete m_cursor;
            m_cursor = 0;
        }
    }

    u8 pad_1C[0x10];
    void* m_icons;
    void* m_message;
    Unk_DllPokeList_Item* m_window;
    u8 pad_38[4];
    Unk_DllPokeList_Item* m_plates;
    Unk_DllPokeList_Item* m_bars;
    Unk_DllPokeList_Item* m_marks;
    u8 pad_48[0x10];
    Unk_DllPokeList_Pane* m_pane;
    Unk_DllPokeList_Item* m_cursor;
};

}
}

#endif
