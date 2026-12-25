#ifndef INCLUDE_MAIN_UNK_SUB_0036BC0C_H
#define INCLUDE_MAIN_UNK_SUB_0036BC0C_H
#include "types.h"
#include "HeapNew.h"
// The 0x2C-byte object built by 0x0036BC0C (vtable slot 1 deletes it). Name guessed.
class Unk_sub_0036BC0C {
public:
    Unk_sub_0036BC0C();
    virtual ~Unk_sub_0036BC0C();
    virtual s32 Open(const u8 *path, s32 mode);
    virtual void Close();
    virtual s32 Read(void *buf, s32 size);
    virtual void vf5();
    virtual void Seek(s32 origin, s32 offset);
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual s32 Write(const void *buf, s32 size, s32 flush);
    u8 unk_4[0x25];
    u8 m_29;   // error code
    u8 unk_2a[2];
};
#endif
