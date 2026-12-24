#ifndef INCLUDE_DLLKAWAIGARI_PFIDFUNC_H
#define INCLUDE_DLLKAWAIGARI_PFIDFUNC_H

#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_vtable_000E1E64.h"

// Face detection attribute function (RTTI: PFIDFunc) and the records its Exec() reads and writes

struct PfidImage {
    u8 *data;
    s16 width;
    s16 height;
};

struct PfidParam {
    u32 m_0;
    u8 m_4;          // +0x4, enable
    s8 m_5;          // +0x5, detect parts too
    s8 m_6;
    s8 m_7;          // +0x7
    s32 m_8;         // +0x8, threshold
    u32 m_c;         // +0xc, maximum number of faces
    u32 m_10;        // +0x10, detect mode
};

struct PfidOption {
    s16 angle;
    s16 threshold;
};

struct PfidMode {
    s16 flags;
    s16 m_2;
};

struct PfidPoint {
    s16 x;
    s16 y;
};

// One detected face (0x0000B398: bit 3 of the flags = the rectangle is valid, bit 4 = the eye points are)
struct PfidFace {
    u16 flags;
    s16 m_2;
    s16 m_4;
    s16 left;            // +0x6
    s16 right;           // +0x8
    s16 top;             // +0xa
    s16 bottom;          // +0xc
    PfidPoint eye[2];    // +0xe
};

struct PfidDetectResult {
    s16 num;
    PfidFace face[20];
};

struct PfidPointS32 {
    s32 x;
    s32 y;
};

struct PfidWork {
    u32 m_0;
    u32 m_4;
    s16 m_8;                   // +0x8, number of faces found
    u16 m_a;
    u16 m_c;
    u16 m_e;
    u16 m_10;
    u16 m_12;
    u32 m_14;
    PfidDetectResult result;   // +0x18
    PfidImage image;           // +0x1d4
};

struct PfidOutput {
    s16 num;
    s16 m_2;
    PfidFace face[5];
    PfidPointS32 point[5][83]; // +0x74
};

class PFIDFunc : public Unk_DllKawaigari_vtable_000E1E64 {
public:
    PfidOutput m_14;           // +0x14
};

#endif
