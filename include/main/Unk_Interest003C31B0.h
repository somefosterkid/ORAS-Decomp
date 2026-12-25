#ifndef UNK_INTEREST003C31B0_H
#define UNK_INTEREST003C31B0_H
#include <stddef.h>
#include "types.h"
#include "main/Unk_main_flow_003A84CC_A0.h"
struct Unk_Heap003C31B0;
struct Unk_Interest003C31B0;
// the turn of one look-at link: angles in radians around x, y, z
struct Unk_InterestPos003C31B0 {
    f32 m_0;
    f32 m_4;
    f32 m_8;
};
// the axes a link turns around and its limits (0x003BF508 fills it)
struct Unk_InterestSmall003C31B0 {
    u8 m_0;     // axis kind (0..10)
    u8 m_1;     // the joint's z axis is the yaw axis
    f32 m_4;    // largest turn in one frame
    f32 m_8;    // lower limit
    f32 m_c;    // upper limit
};
// kinds 2..5 turn around two axes: a second limit pair and two limit curves (0x003BF69C)
struct Unk_InterestLarge003C31B0 : public Unk_InterestSmall003C31B0 {
    u8 m_10[0x24];
    u8 m_34[0x24];
    f32 m_58;
    f32 m_5c;
};
// the joint a link turns; its m_118 points back to the link
typedef Unk_main_flow_003A84CC_A0 Unk_InterestNode003C31B0;
struct Unk_InterestTable003C31B0 {
    u8 m_pad0[0x40];
    u8 *m_40;
    u8 m_pad44[4];
    u8 m_48;
    u8 m_pad49[3];
    u16 m_4c;
    u8 m_pad4e[0x36];
    struct Unk_JointSource003BED24 *m_84; // the model the joints follow, or 0
};
// what 0x003BED24 reads joint matrices from: slot 0x5c gives the number of a name, slot 0x68 the matrix of a number
struct Unk_JointSource003BED24 {
    virtual void vf_00(); virtual void vf_04(); virtual void vf_08(); virtual void vf_0C();
    virtual void vf_10(); virtual void vf_14(); virtual void vf_18(); virtual void vf_1C();
    virtual void vf_20(); virtual void vf_24(); virtual void vf_28(); virtual void vf_2C();
    virtual void vf_30(); virtual void vf_34(); virtual void vf_38(); virtual void vf_3C();
    virtual void vf_40(); virtual void vf_44(); virtual void vf_48(); virtual void vf_4C();
    virtual void vf_50(); virtual void vf_54(); virtual void vf_58();
    virtual s32 FindNumber(const char *name);  // +0x5c
    virtual void vf_60(); virtual void vf_64();
    virtual const Mtx34 *GetMtx(s32 number);   // +0x68
};
template <s32 N>
struct Unk_InterestConst003C31B0 {
};
#endif
