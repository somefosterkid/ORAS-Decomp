#ifndef INCLUDE_MAIN_UPSTREAM_SUB_00345690_CLASSES_H
#define INCLUDE_MAIN_UPSTREAM_SUB_00345690_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of sub_00345690.cpp; names are guesses
#include "types.h"

// Names of types and fields are guesses.
typedef unsigned long long u64;
struct Unk_ProfileKind { u8 unk_0; u8 m_kind; u8 m_isOwn; };

struct Unk_ProfileView { u8 pad_0[0x5C]; void* m_layout; };

struct Unk_Profile {
    u32 unk_0;
    const Unk_ProfileKind* m_kind;
    Unk_ProfileView* m_view;
    u32 m_screen;
    u8 m_isHidden;
};

struct Unk_PaneIds { u32 ids[16]; };


#endif
