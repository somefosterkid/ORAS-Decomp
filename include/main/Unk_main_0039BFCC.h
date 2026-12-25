#ifndef UNK_MAIN_0039BFCC_H
#define UNK_MAIN_0039BFCC_H

#include "types.h"
#include "nw_gfx_SceneObject.h"

// element of the array walked by 0x0039BFCC, the array's record and the owner (names guessed)
struct Unk_main_0039BFCC_Target : public nw::gfx::SceneObject {
    u8 unk_4[0x1F2];
    u8 m_1f6;
};
struct Unk_main_0039BFCC_List {
    u32 unk_0;
    Unk_main_0039BFCC_Target **m_begin;
    Unk_main_0039BFCC_Target **m_end;
};
struct Unk_main_0039BFCC {
    u8 unk_0[0x84];
    Unk_main_0039BFCC_List *m_84;
};

#endif
