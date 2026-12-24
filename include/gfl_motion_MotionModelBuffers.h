// The three owned buffers of gfl::motion::MotionModel (g6t2639), as its destructor releases them (code.bin 0x003BF0BC,
// DllField 0x00015444): the body releases the first two by hand, then every member releases itself in reverse order.
// Type and member names are ours.
#ifndef GFL_MOTION_MOTIONMODELBUFFERS_H
#define GFL_MOTION_MOTIONMODELBUFFERS_H
#include "types.h"

struct MotionModelList {          // 8 bytes: elements and their count
    u8 *m_Elements;               // +0x00
    u32 m_Count;                  // +0x04
    ~MotionModelList() { Release(); }
    void Release() {
        delete[] m_Elements;
        m_Elements = 0;
        m_Count = 0;
    }
};

struct MotionModelTable {         // 0x1c bytes
    u32 unk_00;                   // +0x00
    u8 *m_Elements;               // +0x04
    u8 unk_08[0x10];
    u8 m_IsValid;                 // +0x18
    u8 unk_19[0x2];
    u8 unk_1B;                    // +0x1b
    ~MotionModelTable() { Release(); }
    void Release() {
        delete[] m_Elements;
        m_Elements = 0;
        m_IsValid = 0;
    }
};

struct MotionModelFlagged {       // 8 bytes
    u8 *m_Elements;               // +0x00
    u8 m_IsValid;                 // +0x04
    ~MotionModelFlagged() { Release(); }
    void Release() {
        delete[] m_Elements;
        m_Elements = 0;
        m_IsValid = 0;
    }
};

#endif
