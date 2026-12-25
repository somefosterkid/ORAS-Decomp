#ifndef INCLUDE_UNK_DLLTITLE_VTABLE_0001F0C8_H
#define INCLUDE_UNK_DLLTITLE_VTABLE_0001F0C8_H

#include "types.h"
#include "DllTitle/Unk_DllTitle_VideoTex.h"

class Unk_DllTitle_vtable_0001F0C8;
extern "C" bool sub_DllTitle_0001335C(Unk_DllTitle_vtable_0001F0C8 *self, u32 ctx, const Unk_DllTitle_VideoInfo *info, void **buffers, Unk_DllTitle_VideoTex *texs, s32 *texWidth);

// RTTI: ...::VideoPresentationBuffer
class Unk_DllTitle_VideoPresentationBuffer {
public:
    Unk_DllTitle_VideoPresentationBuffer() : m_4(0), m_8(0) {}
    virtual void vf0(u32 a1, u32 a2, u32 a3) = 0;
    virtual void vf1() = 0;
    virtual void vf2(u32 a1) = 0;
    virtual void vf3(u32 a1) = 0;
    virtual void vf4(u32 a1) = 0;
    virtual void vf5(u32 a1, u32 a2, u32 a3) = 0;
    virtual void vf6() = 0;
    Unk_DllTitle_VideoHeap *m_4;          // +0x4
    const Unk_DllTitle_VideoInfo *m_8;    // +0x8: the movie's first video stream
};

// module DllTitle; vtable of 7 slots
// RTTI: ...::GlVideoPresentation
//   base ...::VideoPresentationBuffer at +0x0
class Unk_DllTitle_vtable_0001F0C8 : public Unk_DllTitle_VideoPresentationBuffer {
public:
    Unk_DllTitle_vtable_0001F0C8() : m_c(0) {
        m_10[0] = 0;
        m_10[1] = 0;
        m_18[0] = 0;
    }
    virtual void vf0(u32 a1, u32 a2, u32 a3);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    const Unk_DllTitle_VideoInfo *m_c;    // +0xc: its second one (layout kind 6)
    void *m_10[2];   // +0x10: pixel buffers of m_8
    void *m_18[1];   // +0x18: pixel buffer of m_c
    s32 m_1c[2];     // +0x1c: texture widths of m_8
    s32 m_24[1];     // +0x24: texture width of m_c
    s32 m_28;
    s32 m_2c;
    u32 m_30;        // +0x30
    Unk_DllTitle_VideoTex m_34[3];        // +0x34: two for m_8, one for m_c

    // 0x00016288 has it inline twice
    bool Open(u32 ctx, Unk_DllTitle_VideoHeap *heap, const Unk_DllTitle_VideoInfo *first, const Unk_DllTitle_VideoInfo *second) {
        if (!heap) {
            return false;
        }
        m_4 = heap;
        m_8 = first;
        m_c = second;
        if (first) {
            if (!sub_DllTitle_0001335C(this, ctx, first, m_10, m_34, m_1c)) {
                return false;
            }
        } else if (!second) {
            return false;
        }
        if (m_c && m_c->m_8 == 6) {
            if (!sub_DllTitle_0001335C(this, ctx, m_c, m_18, &m_34[2], m_24)) {
                return false;
            }
            m_30 = 0x401;
        }
        return true;
    }
};

#endif
