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

//! 0x001F4134 _ZN17Unk_SysFileOwner84SeekExi
void Unk_SysFileOwner8::Seek(long long offset, s32 base) {
    Unk_PanicIfFailed(sub_00132CC8(&m_stream, offset, base), UNK_CURRENT_PC());
}

//! 0x001F4160 _ZN17Unk_SysFileOwner85FlushEv
void Unk_SysFileOwner8::Flush() {
    Unk_PanicIfFailed(sub_001F7BEC(&m_stream), UNK_CURRENT_PC());
}

//! 0x001F41C0 _ZN17Unk_SysFileOwner87SetSizeEx
void Unk_SysFileOwner8::SetSize(long long size) {
    Unk_PanicIfFailed(sub_001F7AFC(&m_stream, size), UNK_CURRENT_PC());
}

//! 0x001F445C _ZN17Unk_SysFileOwner411SetPositionEx
void Unk_SysFileOwner4::SetPosition(long long position) {
    Unk_PanicIfFailed(sub_00132B98(&m_stream, position), UNK_CURRENT_PC());
}

//! 0x001F4564 _ZN18Unk_SysFileOwner4b11SetPositionEx
void Unk_SysFileOwner4b::SetPosition(long long position) {
    Unk_PanicIfFailed(sub_00132B98(&m_stream, position), UNK_CURRENT_PC());
}

//! 0x001F4590 _ZN18Unk_SysFileOwner4b4SeekExi
void Unk_SysFileOwner4b::Seek(long long offset, s32 base) {
    Unk_PanicIfFailed(sub_00132CC8(&m_stream, offset, base), UNK_CURRENT_PC());
}

//! 0x001F45BC _ZN18Unk_SysFileOwner4b5FlushEv
void Unk_SysFileOwner4b::Flush() {
    Unk_PanicIfFailed(sub_001F7BEC(&m_stream), UNK_CURRENT_PC());
}

//! 0x001F461C _ZN18Unk_SysFileOwner4b7SetSizeEx
void Unk_SysFileOwner4b::SetSize(long long size) {
    Unk_PanicIfFailed(sub_001F7AFC(&m_stream, size), UNK_CURRENT_PC());
}

//! 0x004F0F58 _ZN18Unk_SysFileOwner4c7SetSizeEx
void Unk_SysFileOwner4c::SetSize(long long size) {
    Unk_PanicIfFailed(sub_001F7AFC(&m_stream, size), UNK_CURRENT_PC());
}

//! 0x004A7A50 _ZN21Unk_SysFileSizeOwner87GetSizeEv
long long Unk_SysFileSizeOwner8::GetSize() {
    long long size;
    Unk_SysFileStream* stream = &m_stream;
    Unk_PanicIfFailed(sub_0013E878(stream, &size), UNK_CURRENT_PC());
    return size;
}

//! 0x004A7AA0 _ZN21Unk_SysFileSizeOwner47GetSizeEv
long long Unk_SysFileSizeOwner4::GetSize() {
    long long size;
    Unk_SysFileStream* stream = &m_stream;
    Unk_PanicIfFailed(sub_0013E878(stream, &size), UNK_CURRENT_PC());
    return size;
}

//! 0x004A7AF0 _ZN22Unk_SysFileSizeOwner4b7GetSizeEv
long long Unk_SysFileSizeOwner4b::GetSize() {
    long long size;
    Unk_SysFileStream* stream = &m_stream;
    Unk_PanicIfFailed(sub_0013E878(stream, &size), UNK_CURRENT_PC());
    return size;
}
