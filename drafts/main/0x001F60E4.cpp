//! 0x001F60E4 sub_main_001F60E4
#include "types.h"

// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
#include "nw_gfx_Result.h"
#include "Unk_main_vtable_005D4B80.h"
#include "glob/Unk_data_00617130.h"
extern Unk_data_00617130 data_00617130;
extern "C" void *sub_main_00143E94(Unk_main_vtable_005D4B80_Pool *);
extern "C" u32 sub_main_001F7060(Unk_main_vtable_005D4B80_Ctx *, unsigned long long *, u32, u32, const void *, u32);
static inline bool Failed(s32 code)
{
    nw::gfx::Result result;
    result.m_Code = code;
    return result.IsFailure();
}
static inline void CloseHandle(const unsigned long long &handle)
{
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = data_00617130.m_10;
    sub_main_001F70C0(&ctx, handle);
}
static inline u32 OpenHandle(unsigned long long *handle, u32 a2, u32 a3, const void *path, u32 size)
{
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = data_00617130.m_10;
    return sub_main_001F7060(&ctx, handle, a2, a3, path, size);
}
static inline u32 MakeFile(Unk_main_vtable_005D4B80 **out, u32 session, unsigned long long handle)
{
    Unk_main_vtable_005D4B80 *file = new (sub_main_00143E94(&data_0066E3E4)) Unk_main_vtable_005D4B80(session, handle);
    u32 made = file != 0 ? 0 : 0xD8604659;
    *out = file;
    return made;
}
extern "C" u32 sub_main_001F60E4(Unk_main_vtable_005D4B80 **out, const void *path, bool special)
{
    unsigned long long handle;
    Unk_main_vtable_005D4B80_Ctx ctx;
    ctx.m_handle = data_00617130.m_10;
    const u32 &result = sub_main_001F7060(&ctx, &handle, special ? 0x12345678 : 6, 2, path, 0xc);
    Unk_main_vtable_005D4B80 ** out_c = out;
    if (Failed(result)) {
        return result;
    }
    Unk_main_vtable_005D4B80 ** arg1_0 = out_c;
    Unk_main_vtable_005D4B80 ** arg2_0 = arg1_0;
    u32 made = MakeFile(arg2_0, data_00617130.m_10, handle);
    const int &jt = Failed(made);
    if (jt) {
        CloseHandle(handle);
        return made;
    }
    return 0;
}
