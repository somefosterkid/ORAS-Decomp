// code.bin data_00671DFC: an object taken (0x001347B4) and given back (0x00137B2C) around its changes. Names guessed.
#ifndef INCLUDE_MAIN_UNK_MAIN_DATA_00671DFC_H
#define INCLUDE_MAIN_UNK_MAIN_DATA_00671DFC_H
#include "types.h"
#include "proto/sub_main_0014E278.h"
struct Unk_main_data_00671DFC {
    s32 m_0;
    u8 unk_4[8];
    u32 m_c;  // the list 0x0014E278 adds to; only its first word declared
};
extern "C" Unk_main_data_00671DFC data_00671DFC;
extern "C" void sub_main_001347B4(Unk_main_data_00671DFC *lock);
extern "C" void sub_main_00137B2C(Unk_main_data_00671DFC *lock);
struct Unk_main_ScopedLock_00671DFC {
    Unk_main_data_00671DFC *m_lock;
    Unk_main_ScopedLock_00671DFC(Unk_main_data_00671DFC *lock) : m_lock(lock) { sub_main_001347B4(m_lock); }
    ~Unk_main_ScopedLock_00671DFC() { sub_main_00137B2C(m_lock); }
};
#endif
