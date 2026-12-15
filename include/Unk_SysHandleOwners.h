#ifndef UNK_SYS_HANDLE_OWNERS_H
#define UNK_SYS_HANDLE_OWNERS_H

#include "Unk_Result.h"

// A file stream of the SDK (its calls at 0x00132B98/C40/CC8 set the position, read, seek; the
// size is unknown, the handle word comes first). Names guessed from what the calls do.
struct Unk_SysFileStream {
    u32 m_handle;
};

extern "C" Unk_Result sub_00132B98(Unk_SysFileStream* stream, long long position);
extern "C" Unk_Result sub_00132C40(Unk_SysFileStream* stream, s32* outRead, void* buffer, u32 size);
extern "C" Unk_Result sub_00132CC8(Unk_SysFileStream* stream, long long offset, s32 base);
extern "C" Unk_Result sub_001F7BEC(Unk_SysFileStream* stream);
extern "C" Unk_Result sub_001F7AFC(Unk_SysFileStream* stream, long long size);
extern "C" Unk_Result sub_0013E878(Unk_SysFileStream* stream, long long* outSize);

// Owners holding a stream at +4 or +8; each method forwards one call and panics on failure.
struct Unk_SysFileOwner4 {
    u32 m_0;
    Unk_SysFileStream m_stream;   // +0x04

    void SetPosition(long long position);
    s32 Read(void* buffer, u32 size);
    void Seek(long long offset, s32 base);
};

struct Unk_SysFileOwner4b {
    u32 m_0;
    Unk_SysFileStream m_stream;   // +0x04

    void SetPosition(long long position);
    void Seek(long long offset, s32 base);
    void Flush();
    void SetSize(long long size);
};

struct Unk_SysFileOwner4c {
    u32 m_0;
    Unk_SysFileStream m_stream;   // +0x04

    void SetSize(long long size);
};

// Owners that ask their stream for its size (0x004A7A50..).
struct Unk_SysFileSizeOwner4 {
    u32 m_0;
    Unk_SysFileStream m_stream;   // +0x04

    long long GetSize();
};

struct Unk_SysFileSizeOwner4b {
    u32 m_0;
    Unk_SysFileStream m_stream;   // +0x04

    long long GetSize();
};

struct Unk_SysFileSizeOwner8 {
    u32 m_0;
    u32 m_4;
    Unk_SysFileStream m_stream;   // +0x08

    long long GetSize();
};

struct Unk_SysFileOwner8 {
    u32 m_0;
    u32 m_4;
    Unk_SysFileStream m_stream;   // +0x08

    void SetPosition(long long position);
    s32 Read(void* buffer, u32 size);
    void Seek(long long offset, s32 base);
    void Flush();
    void SetSize(long long size);
};

#endif
