//! 0x0056C10C sub_main_0056C10C
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "main/Unk_main_ChunkFile_0056C10C.h"
extern "C" u32 sub_main_001F4EAC(void *, u64, void *, u32);
static inline bool Failed(u32 result) { return (s32)(result & 0x80000000) < 0; }
static inline u32 ReadChunk(Unk_main_ChunkFile_0056C10C *self, Unk_main_ChunkHeader_0056C10C *header, void *data, u32 *size, u32 offset)
{
    u64 at = self->Base() + offset;
    u32 result = sub_main_001F4EAC(self->m_file, at, header, sizeof(*header));
    if (Failed(result))
        return result;
    if (data != 0 && size != 0) {
        *size = header->m_size;
        if (header->m_size != 0) {
            result = sub_main_001F4EAC(self->m_file, at + sizeof(*header), data, header->m_size);
            if (Failed(result))
                return result;
        }
    }
    return 0;
}
//! 0x0056C10C sub_main_0056C10C
extern "C" u32 sub_main_0056C10C(Unk_main_ChunkFile_0056C10C *self, s32 *kind, Unk_Rec12_0056C10C *info, void *data, u32 *size, u32 offset)
{
    s32* kind_l;
    Unk_main_ChunkHeader_0056C10C header;
    Unk_Rec12_0056C10C* info_l;
    u32 result;
    u32 result_c2;
    u32 result_c;
    info_l = info;
    kind_l = kind;
    result = ReadChunk(self, &header, data, size, offset);
    result_c2 = result;
    result_c = result_c2;
    if (Failed(result_c))
        return result_c;
    *kind_l = header.m_0;
    *info_l = header.m_4;
    return 0;
}
