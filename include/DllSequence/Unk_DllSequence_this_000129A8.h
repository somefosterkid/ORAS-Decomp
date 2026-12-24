// per-function layout of the object DllSequence 0x000129A8 sets up
#ifndef INCLUDE_UNK_DLLSEQUENCE_THIS_000129A8_H
#define INCLUDE_UNK_DLLSEQUENCE_THIS_000129A8_H
#include "types.h"
#include "main/Unk_main_0037858C.h"
#include "main/Unk_main_00486560.h"
struct Unk_main_Heap;
struct Unk_DllSequence_owner_000129A8 {
    u8 pad_0[0x4];
    Unk_main_Heap *m_4;
};
struct Unk_DllSequence_ctx_000129A8 {
    Unk_main_Heap *m_0;
    u8 pad_4[0x8 - 0x4];
    Unk_DllSequence_owner_000129A8 *m_8;
    u8 pad_C[0x94 - 0xC];
    u8 m_94;
    u8 pad_95[0x170 - 0x95];
    Unk_main_00486560 *m_170;
    Unk_main_0037858C *m_174;
    s32 m_178;
    s32 m_17C;
    u8 pad_180[0x270 - 0x180];
    u8 m_270;
};
struct Unk_DllSequence_data_000129A8 {
    u8 pad_0[0x3F4];
    u8 m_3F4;
};
struct Unk_DllSequence_entry_000129A8 {
    u8 pad_0[0xC];
    Unk_DllSequence_data_000129A8 *m_C;
    u8 pad_10[0x18 - 0x10];
};
struct Unk_DllSequence_size_000129A8 {
    s32 m_0;
    s32 m_4;
};
struct Unk_DllSequence_this_000129A8 {
    u8 pad_0[0xC];
    Unk_DllSequence_ctx_000129A8 *m_C;
    Unk_DllSequence_entry_000129A8 *m_10;
    u8 pad_14[0x18 - 0x14];
    s32 m_18;
    u8 pad_1C[0x30 - 0x1C];
    Unk_DllSequence_size_000129A8 m_30;
    Unk_DllSequence_size_000129A8 m_38;
    Unk_DllSequence_size_000129A8 m_40;
    s32 m_48;
    s32 m_4C;
};
#endif
