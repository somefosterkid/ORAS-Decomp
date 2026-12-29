#ifndef INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTASKS_H
#define INCLUDE_DLLFIELD_UPSTREAM_FIELDPARTASKS_H

// from lovinitvernon/oras-decomp (CC0), src/DllField/unsorted/FieldPartAsks.cpp: the classes of that file; names are guesses
#include "types.h"
#include "Vec3.h"

struct Unk_DllField_XKey;
struct Unk_DllField_XView;
class Unk_DllField_XMap;
struct Unk_DllField_XField;
struct Unk_DllField_XScene;

struct Unk_DllField_XKey {
    u32 unk_0[4];
};

struct Unk_DllField_XView {
    u8 pad_0[0x34];
    void* unk_34;
    u8 pad_38[0xA68];
    u8* unk_AA0;
    u8 pad_AA4[0xD8];
    u32 unk_B7C;
};

class Unk_DllField_XMap {
public:
    virtual void vf00();
    virtual void vf04();
    virtual void vf08();
    virtual void vf0C(u32 a1, u32 a2);

    u8 pad_4[8];
    u8* unk_C;
    u8 pad_10[0x14];
    u8 unk_24;
};

struct Unk_DllField_XField {
    u8 pad_0[0x100];
    Unk_DllField_XView* unk_100;
    u8 pad_104[0x9C];
    void* unk_1A0;
};

struct Unk_DllField_XScene {
    u8 pad_0[0xC];
    struct Unk_DllField_XPart* unk_C;
};

struct Unk_DllField_XPart {
    u8 pad_0[0x1C];
    struct Unk_DllField_XGame* unk_1C;
    u8 pad_20[0x28];
    Unk_DllField_XField* unk_48;
};

struct Unk_DllField_XGame {
    u8 pad_0[0x28];
    void* unk_28;
};

struct Unk_DllField_XSpot {
    u32 unk_0;
    u32 unk_4[2];
    u32 unk_C;
};

struct Unk_DllField_XLook {
    u32 unk_0;
    u8 unk_4;
    u8 pad_5[3];
    Unk_DllField_XSpot unk_8;
};

struct Unk_DllField_XBody {
    u8 pad_0[0x1F4];
    Unk_DllField_XLook unk_1F4;
};

struct Unk_DllField_XPerson {
    u8 pad_0[0x888];
    u16 unk_888;
};

struct Unk_DllField_XInfo90 {
    u8 pad_0[0x10];
    Unk_DllField_XPerson* unk_10;
};

struct Unk_DllField_XHold90 {
    u8 pad_0[0x90];
    Unk_DllField_XInfo90* unk_90;
};

struct Unk_At5B0C4 {
    u8 pad_0[0x44];
    Unk_DllField_XHold90* unk_44;
};

struct Unk_DllField_XNums {
    u8 pad_0[0x888];
    u16 unk_888;
};

#endif
