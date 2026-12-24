// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC424_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC424_H

#include "types.h"
#include "FsFileHandle.h"


// A read window over a file: its length and the current position (code.bin 0x00126BF4 moves it).
struct Unk_FsRegion {
    u32 m_size;
    u32 m_position;
    Unk_FsRegion() : m_size(0), m_position(0) {}
};

extern "C" void sub_00126BF4(Unk_FsRegion *region, s32 offset, s32 origin);

struct Unk_FsErrorCallback {
    void (*func)(s32 result, void *arg);
    void *arg;
};

// the file handle a stream opened by path owns (name guessed)
struct Unk_FsOwnedFile {
    FsFileHandle m_0;
    ~Unk_FsOwnedFile() {}
};

// module code.bin; vtable of 22 slots
// RTTI: ...::FsFileStream
//   base nw::io::FileStream at +0x0
class Unk_main_vtable_005DC424 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual s32 vf9(void *dst, u32 size);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16(u32 a1, u32 a2);  // slot 16 (parameters: lower bound from code)
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20();  // slot 20
    virtual void vf21();  // slot 21
    virtual ~Unk_main_vtable_005DC424();  // the game's slots 1,2 (FileStream's, not yet named)
    u8 m_4;  // +0x4
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, classgrow: game access sites
    u32 m_10;  // +0x10, classgrow: game access sites
    Unk_FsOwnedFile m_file;  // +0x14, the handle a stream opened by path owns
    FsFileHandle *m_handle;  // +0x34, the handle in use
    Unk_FsRegion m_region;  // +0x38
    u32 m_offset;  // +0x40, where the window starts in the file
    u32 m_length;  // +0x44, its length (0 at open = the whole file)
    Unk_FsErrorCallback m_errorCallback;  // +0x48
    bool m_isAvailable;  // +0x50
    bool m_closeOnDestroy;  // +0x51
    bool m_isOwner;  // +0x52

    Unk_main_vtable_005DC424(const wchar_t *path, u32 offset, u32 length, u32 mode, Unk_FsErrorCallback callback);
    Unk_main_vtable_005DC424(FsFileHandle *handle, u32 offset, u32 length, Unk_FsErrorCallback callback);

    void Close();
    void Initialize(u32 size, bool isOwner);
    void OnError(s32 result) {
        if (m_errorCallback.func) m_errorCallback.func(result, m_errorCallback.arg);
    }
};

// 32-bit layout: at least 0x53 bytes (highest member seen); allocation sites disagree or are absent
#endif
