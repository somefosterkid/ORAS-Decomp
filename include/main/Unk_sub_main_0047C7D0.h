#ifndef INCLUDE_UNK_SUB_MAIN_0047C7D0_H
#define INCLUDE_UNK_SUB_MAIN_0047C7D0_H
#include "types.h"
#include "Unk_main_3A5A90.h"
#include "proto/sub_001235A8.h"
#include "proto/sub_002FFAAC.h"
// Types of 0x0047C7D0. Names are guesses from the offsets and sizes the code uses.
struct Unk_0047C7D0_Status {
    u8 m_0;
    s8 m_1;
};
struct Unk_0047C7D0_Out {
    s32 m_0;
    void *m_4;
};
struct Unk_0047C7D0_File : Unk_main_3A5A90 {
    explicit Unk_0047C7D0_File(const u8 *src);    // 0x003A5A90
    ~Unk_0047C7D0_File();                         // empty: armlink dropped the call
    static void operator delete(void *p) { sub_002FFAAC(p); }
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_388[0x920 - 0x388];
};
struct Unk_0047C7D0_Archive {
    Unk_0047C7D0_Archive(Unk_main_Heap *heap, s32 dataHeap, s32 n);    // 0x003B0494
    virtual ~Unk_0047C7D0_Archive();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_4[0x84];
};
struct Unk_0047C7D0_Dir {
    Unk_0047C7D0_Dir();    // 0x003B07AC
    virtual ~Unk_0047C7D0_Dir();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_4[4];
};
struct Unk_0047C7D0_Entry {
    wchar_t m_0[0x5c / sizeof(wchar_t)];
    u8 m_5c;
    u8 unk_5d[3];
    s64 m_60;               // cleared before the directory is read (stm of two zero words at +0x60)

    Unk_0047C7D0_Entry() : m_60(0) {}
};
struct Unk_0047C7D0_ImageA {
    Unk_0047C7D0_ImageA();    // 0x0040A064
    virtual ~Unk_0047C7D0_ImageA();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_4[0x24];
    u8 m_28;
    u8 unk_29[0xb];
    s32 m_34;
    s32 m_38;
    u8 unk_3c[0xc];
    void SetM28(u8 v);
    s32 GetM34();
    s32 GetM38();
};
struct Unk_0047C7D0_ImageB {
    Unk_0047C7D0_ImageB();    // 0x00417110
    virtual ~Unk_0047C7D0_ImageB();
    static void *operator new(size_t size, Unk_main_Heap *heap) throw() { return sub_001235A8(size, heap); }
    u8 unk_4[0x24];
    u8 m_28;
    u8 unk_29[0xf];
    s32 m_38;
    s32 m_3c;
    u8 unk_40[0x10];
    void SetM28(u8 v);
    s32 GetM38();
    s32 GetM3c();
};
#endif
