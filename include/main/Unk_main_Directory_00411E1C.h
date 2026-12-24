#ifndef INCLUDE_MAIN_UNK_MAIN_DIRECTORY_00411E1C_H
#define INCLUDE_MAIN_UNK_MAIN_DIRECTORY_00411E1C_H
#include "types.h"
#include "main/Unk_main_004172A0.h"
extern "C" const u8 data_005D4C14[];
extern "C" s32 sub_main_001F5E30(void **handle, const wchar_t *path);
// Stack directory object (RTTI nn::fs::Directory, vtable 0x005D4C14): vtable, handle.
struct Unk_main_Directory_00411E1C {
    const void *m_vptr;
    void *m_handle;
    Unk_main_Directory_00411E1C() : m_vptr(data_005D4C14), m_handle(0) {}
    s32 Open(const wchar_t *path) { return sub_main_001F5E30(&m_handle, path); }
    void Close() {
        sub_main_001F5DF8(m_handle);
        m_handle = 0;
    }
    ~Unk_main_Directory_00411E1C() { Close(); }
};
#endif
