#ifndef UNK_MAIN_003794D0SET_H
#define UNK_MAIN_003794D0SET_H

#include "types.h"
#include "Unk_main_vtable_005DDE98.h"

// The owner sub_main_003794D0 fills: six shaders and up to three scene nodes per shader. Names guessed.
struct Unk_main_003794D0Nodes {
    union {
        struct {
            Unk_main_vtable_005DDE98 *m_0;
            Unk_main_vtable_005DDE98 *m_4;
            Unk_main_vtable_005DDE98 *m_8;
        };
        Unk_main_vtable_005DDE98 *m_all[3];  // the same three (0x00379C7C walks them)
    };
};
struct Unk_main_003794D0Set {
    Unk_main_0039DE78Obj m_shaders[6];
    Unk_main_003794D0Nodes m_nodes[6];  // +0x180
};

#endif
