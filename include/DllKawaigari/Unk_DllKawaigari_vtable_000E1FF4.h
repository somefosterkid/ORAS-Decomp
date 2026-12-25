// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E1FF4_H
#define INCLUDE_UNK_DLLKAWAIGARI_VTABLE_000E1FF4_H

#include "types.h"
#include "Unk_main_vtable_005DE48C.h"
#include "main/Vec2.h"
#include "proto/sub_00139DA4.h"

u32 sub_0019BDF8(u32 handle);
extern "C" void sub_DllKawaigari_00000410(int);
void sub_002C5F30(void *p);
void sub_002DDDD0(void *p);
extern s32 data_006172D4;
extern s32 data_00616EA4;


class Unk_main_vtable_005E1930;

// a value slot of the script parameter store
union KgParamValue {
    s32 i;
    f32 f;
};

// one detected face (positions in pixels of the camera image)
struct KgFaceRect {
    s16 m_0;
    s16 m_2;
    s16 m_4;
    s16 m_6;
    s16 m_8;
    s16 m_a;
    s16 m_c;
    s16 m_e;
    s16 m_10;
    s16 m_12;
    s16 m_14;

    KgFaceRect &operator=(const KgFaceRect &o) {
        m_0 = o.m_0;
        m_2 = o.m_2;
        m_4 = o.m_4;
        m_6 = o.m_6;
        m_8 = o.m_8;
        m_a = o.m_a;
        m_c = o.m_c;
        m_e = o.m_e;
        m_10 = o.m_10;
        m_12 = o.m_12;
        m_14 = o.m_14;
        return *this;
    }
};

struct KgFaceList {
    s16 m_0;  // count
    s16 m_2;
    KgFaceRect m_4[5];
};

struct KgFaceResult {
    KgFaceList m_0;
    u8 unk_72[0xD6C - 0x72];
    s16 m_d6c[5];
    s16 m_d76[5];
    s16 m_d80[5];

    s32 GetD6C(u32 i) const { return i < 5 ? m_d6c[i] : -1; }
    s32 GetD76(u32 i) const { return i < 5 ? m_d76[i] : -1; }
    s32 GetD80(u32 i) const { return i < 5 ? m_d80[i] : -1; }
};

struct KgPointI {
    s32 x;
    s32 y;
};

struct KgFaceShapes {
    u8 unk_0[0x88];
    nw::lyt::Vec2 m_88[5][0x53];

    bool Get(s32 face, nw::lyt::Vec2 *out) const {
        if (face < 0 || out == 0) {
            return false;
        }
        for (s32 i = 0; i < 0x53; i++) {
            out[i].x = m_88[face][i].x;
            out[i].y = m_88[face][i].y;
        }
        return true;
    }
};

struct KgFaceCtrl {
    u8 m_0;
    u8 m_1;
    u8 unk_2[2];
    u8 m_4;
    u8 m_5;
    u8 unk_6[0xA];
    s32 m_10;
};

struct KgFaceDetector;
void sub_DllKawaigari_000389C0(KgFaceDetector *d);  // 000385D4 family: releases the analysis

struct KgFaceDetector {
    u32 m_0;
    KgFaceCtrl *m_4;  // this +0x33c
    KgFaceResult *m_8;  // this +0x340
    KgFaceShapes *m_c;  // this +0x344
    u8 unk_10[0x18];

    ~KgFaceDetector() { sub_DllKawaigari_000389C0(this); }
};

// a kernel handle owned by the camera block
struct KgHandle {
    u32 m_handle;

    bool IsValid() const { return m_handle != 0; }
    void Close() {
        if (IsValid()) {
            sub_0019BDF8(m_handle);
            m_handle = 0;
        }
    }
    ~KgHandle() { Close(); }
};

struct KgFaceCamera {
    void *m_0;  // released with sub_00139DA4
    void *m_4;
    KgHandle m_8;
    KgHandle m_c;
    KgHandle m_10;
    u8 unk_14[0xC];
    s32 m_20;  // width
    s32 m_24;  // height
    void *m_28;
    u8 unk_2c[0x30];
    void *m_5c;

    ~KgFaceCamera() {
        sub_00139DA4(m_0);
        sub_00139DA4(m_4);
        sub_00139DA4(m_5c);
        if (m_28 != 0) {
            sub_DllKawaigari_00000410(1);
        }
        sub_002C5F30(&data_006172D4);
        sub_002DDDD0(&data_00616EA4);
    }
};

struct KgFaceHeap {
    virtual void vf0();
    virtual void vf1();
    virtual void *Alloc(u32 size, s32 align);
    virtual void Free(void *p);
};

// module DllKawaigari; vtable of 6 slots
// RTTI: ...::FacialRecognition
//   base gfl::base::Thread at +0x0 (Unk_main_vtable_005DE48C)
class Unk_DllKawaigari_vtable_000E1FF4 : public Unk_main_vtable_005DE48C {
public:
    virtual ~Unk_DllKawaigari_vtable_000E1FF4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2);  // slot 3 (parameters: the widest lower bound of the family, g6t794)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x24];
    s32 m_28;
    s32 m_2c;
    s32 m_30;  // blink sum
    u32 m_34;  // blink frames
    u32 m_38;  // +0x38, blink period
    s32 m_3c[16];  // smoothing histories, four of four entries each (+0x3c, +0x4c, +0x5c, +0x6c)
    f32 m_7c[4];
    f32 m_8c[4];
    u32 m_9c;  // frame counter
    union {
        nw::lyt::Vec2 m_a0[0x53];  // face outline as copied
        KgPointI m_a0i[0x53];  // the same words read as integers
    };
    KgFaceDetector m_338;
    KgFaceCamera *m_360;  // +0x360
    KgFaceHeap *m_364;  // +0x364
    void *m_368;  // +0x368
    u8 unk_36C[0x150];
    Unk_main_vtable_005E1930 *m_4bc;  // +0x4bc
    s8 m_4c0;
    u8 m_4c1;  // +0x4c1, face count
    u8 unk_4C2;
    u8 m_4c3;
    u8 m_4c4;  // +0x4c4, camera state
    u8 m_4c5;  // +0x4c5, detector state
};

// 32-bit layout: at least 0x4c6 bytes (highest member seen); allocation sites disagree or are absent
#endif
