#include "Unk_SysHandleOwners.h"

// Forwarders that panic when the system call fails (Unk_PanicIfFailed, include/Unk_Result.h).
// Read takes the stream into a local first: written inline in the call, armcc sets up the
// other arguments before the "add r0, r0, #N" (2 words off).

//! 0x001F40E4 _ZN17Unk_SysFileOwner811SetPositionEx
void Unk_SysFileOwner8::SetPosition(long long position) {
    Unk_PanicIfFailed(sub_00132B98(&m_stream, position), UNK_CURRENT_PC());
}

//! 0x001F4108 _ZN17Unk_SysFileOwner84ReadEPvj
s32 Unk_SysFileOwner8::Read(void* buffer, u32 size) {
    s32 read;
    Unk_SysFileStream* stream = &m_stream;
    Unk_PanicIfFailed(sub_00132C40(stream, &read, buffer, size), UNK_CURRENT_PC());
    return read;
}

//! 0x001F4488 _ZN17Unk_SysFileOwner44ReadEPvj
s32 Unk_SysFileOwner4::Read(void* buffer, u32 size) {
    s32 read;
    Unk_SysFileStream* stream = &m_stream;
    Unk_PanicIfFailed(sub_00132C40(stream, &read, buffer, size), UNK_CURRENT_PC());
    return read;
}

//! 0x001F44B4 _ZN17Unk_SysFileOwner44SeekExi
void Unk_SysFileOwner4::Seek(long long offset, s32 base) {
    Unk_PanicIfFailed(sub_00132CC8(&m_stream, offset, base), UNK_CURRENT_PC());
}
