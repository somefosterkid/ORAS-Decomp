#ifndef INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00007830_CLASSES_H
#define INCLUDE_DLLHOLOGRAMMAIL_UPSTREAM_F_DLLHOLOGRAMMAIL_00007830_CLASSES_H

// from lovinitvernon/oras-decomp (CC0): the classes of f_DllHologramMail_00007830.cpp; names are guesses
#include "types.h"

// Names are guesses.
struct Unk_MailHeaps {
    void* m_heap;
    void* m_device;
};

class Unk_MailResource {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(Unk_MailHeaps heaps, const void* data, u32 at);
};

class Unk_MailView {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51(u32 at, f32 frame);
    virtual void vf52();
    virtual void vf53(u32 at, f32 speed);
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64(void* target, u32 at);
    virtual void vf65();
    virtual void vf66(void* device, Unk_MailResource* resource, u32, u32 at, s32, u32);
};

struct Unk_MailFile {
    const void* m_data;
    u32 m_size;
};

struct Unk_MailArchive {
    u8 pad_0[0x30];
    const Unk_MailFile* m_files;
};

struct Unk_MailSetup {
    u8 pad_0[0xc];
    Unk_MailHeaps m_heaps;
};

struct Unk_MailScene {
    u32 unk_0;
    Unk_MailSetup* m_setup;
    u32 unk_8;
    Unk_MailArchive* m_archive;
    u32 unk_10;
    Unk_MailView* m_view;
    Unk_MailResource* m_resources[2];
};

struct Unk_MailMotion {
    u32 m_kind;
    u32 m_files[2];
};


#endif
