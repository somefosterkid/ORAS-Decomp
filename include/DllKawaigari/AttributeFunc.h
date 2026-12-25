#ifndef INCLUDE_DLLKAWAIGARI_ATTRIBUTEFUNC_H
#define INCLUDE_DLLKAWAIGARI_ATTRIBUTEFUNC_H

#include "types.h"
#include "HeapNew.h"

// The attribute functions of the face analysis (RTTI: AttributeFunc, base of PFIDFunc, BlinkFunc and SmileFunc)
// and the records they share. Class names are the game's, member and method names are ours.

struct PfidImage {
    u8 *data;            // 8 bit grey
    s16 width;
    s16 height;
};

// What the analysis is asked to do; the defaults are those of DllKawaigari:00038AB4
struct PfidParam {
    u8 blink;            // +0x0, BlinkFunc runs
    u8 smile;            // +0x1, SmileFunc runs
    u8 m_2;
    u8 m_3;
    u8 m_4;              // +0x4, PFIDFunc runs
    s8 m_5;              // +0x5, detect parts too
    s8 m_6;
    s8 m_7;              // +0x7, angle
    s32 m_8;             // +0x8, threshold
    u32 m_c;             // +0xc, maximum number of faces
    u32 m_10;            // +0x10, detect mode
    u32 m_14;            // +0x14

    PfidParam()
    {
        blink = 0;
        smile = 0;
        m_2 = 0;
        m_3 = 0;
        m_4 = 0;
        m_5 = 0;
        m_6 = 0;
        m_7 = 0;
        m_8 = 40;
        m_c = 5;
        m_10 = 0;
        m_14 = 80;
    }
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

    PfidFace &operator=(const PfidFace &o)
    {
        flags = o.flags;
        m_2 = o.m_2;
        m_4 = o.m_4;
        left = o.left;
        right = o.right;
        top = o.top;
        bottom = o.bottom;
        eye[0].x = o.eye[0].x;
        eye[0].y = o.eye[0].y;
        eye[1].x = o.eye[1].x;
        eye[1].y = o.eye[1].y;
        return *this;
    }
};

// What Exec() works on: the image and, for blink and smile, the face in it
struct AttributeInput {
    PfidImage image;
    PfidFace face;       // +0x8

    void SetImage(s16 width, s16 height, u8 *data)
    {
        if (data == 0 || width < 0 || height < 0) {
            return;
        }
        image.data = data;
        image.width = width;
        image.height = height;
    }
    void SetImage(u8 *data, s32 width, s32 height)
    {
        SetImage(static_cast<s16>(width), static_cast<s16>(height), data);
    }
};

// What DllKawaigari:00013A98 (smile level) works on
struct SmileInput {
    PfidImage image;
    s16 left;            // +0x8
    s16 bottom;
    s16 width;           // +0xc
    s16 height;
    s16 m_10;            // +0x10, 0
    PfidPoint eye[2];    // +0x12
    s16 m_1a;            // +0x1a, 0
};

class AttributeFunc {
public:
    virtual ~AttributeFunc() {}
    virtual s32 Init() = 0;                                                        // slot 2
    virtual s32 Exec(const AttributeInput *input, const PfidParam *param) = 0;     // slot 3
    virtual s32 Release() = 0;                                                     // slot 4
};

// RTTI: BlinkFunc, vtable DllKawaigari:000E1E80
class BlinkFunc : public AttributeFunc {
public:
    BlinkFunc(Unk_main_Heap *heap)
    {
        m_4 = 0;
        m_8 = 0;
        m_a = 0;
        m_c = heap;
    }
    virtual ~BlinkFunc();
    virtual s32 Init();
    virtual s32 Exec(const AttributeInput *input, const PfidParam *param);
    virtual s32 Release();

    void *m_4;           // +0x4, work block of the library
    s16 m_8;             // +0x8, blink level of the one eye
    s16 m_a;             // +0xa, and of the other
    Unk_main_Heap *m_c;  // +0xc
};

// RTTI: SmileFunc, vtable DllKawaigari:000E1E9C
class SmileFunc : public AttributeFunc {
public:
    SmileFunc(Unk_main_Heap *heap)
    {
        m_4 = 0;
        m_8 = 0;
        m_c = heap;
    }
    virtual ~SmileFunc();
    virtual s32 Init();
    virtual s32 Exec(const AttributeInput *input, const PfidParam *param);
    virtual s32 Release();

    void *m_4;           // +0x4, work block of the library
    s16 m_8;             // +0x8, smile level
    Unk_main_Heap *m_c;  // +0xc
};

#endif
