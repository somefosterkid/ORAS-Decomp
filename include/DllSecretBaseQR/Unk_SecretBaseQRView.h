#ifndef INCLUDE_DLLSECRETBASEQR_UNK_SECRETBASEQRVIEW_H
#define INCLUDE_DLLSECRETBASEQR_UNK_SECRETBASEQRVIEW_H

#include "types.h"

// Records the SecretBaseQR view's constructor (DllSecretBaseQR:0x0000378C) takes and builds. Names are guesses.

struct Unk_main_Heap;
struct Unk_main_00345B98_Pane;

// what the view is created with: the heaps it allocates from
struct Unk_SecretBaseQRParam {
    u32 m_0;
    Unk_main_Heap *m_4;
    Unk_main_Heap *m_8;
    u32 m_c;
    Unk_main_Heap *m_10;
};

// stack record handed to sub_main_0041DE4C by the addresses of m_4 and m_0
struct Unk_SecretBaseQR_Rec41DE4C {
    u32 m_0;
    u8 m_4;
    u32 m_8;

    Unk_SecretBaseQR_Rec41DE4C() : m_0(0), m_4(2), m_8(0) {}
};

// stack record handed to sub_main_0041D848
struct Unk_SecretBaseQR_Rec41D848 {
    u8 m_0;
    Unk_main_00345B98_Pane *m_4;
    u32 m_8;
    u32 m_c;

    Unk_SecretBaseQR_Rec41D848() : m_0(2), m_4(0), m_8(0), m_c(0) {}
};

#endif
