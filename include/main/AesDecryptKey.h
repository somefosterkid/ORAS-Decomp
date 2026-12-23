#ifndef INCLUDE_MAIN_AESDECRYPTKEY_H
#define INCLUDE_MAIN_AESDECRYPTKEY_H

#include "types.h"

// Round keys of the software AES-128 block decryption at 0x00540218.
// The keys arrive as the encryption schedule; rounds 1..9 are converted on first use.
struct AesDecryptKey {
    u32 m_roundKey[11][4];  // +0x00
    bool m_needInverseMix;  // +0xB0
};

extern "C" const u32 data_005AF680[256];  // inverse T table (the other three are rotations)
extern "C" const u8 data_005AF160[256];   // inverse S-box

#endif
