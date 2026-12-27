//@flags: O2
//! 0x0032FE70 _ZN24Unk_main_vtable_005DC424C1EP12FsFileHandlejj19Unk_FsErrorCallback
#include "types.h"
#include "Unk_main_vtable_005DC424.h"
#include "Unk_Result.h"

extern "C" bool sub_0013592C(FsFileHandle *file, const wchar_t *path, u32 mode);

inline int Unk_ResultState(Unk_Result r) { return ((s32)r.m_value >> 31) + 1; }

inline void Unk_CloseHandle(FsFileHandle *file) {
    u32 handle = file->m_handle.m_handle;
    if ((handle & ~1u) != 0) {
        if (handle & 1) sub_00146078();
        sub_0012403C(file->m_handle.m_handle & ~1u);
        file->m_handle.m_handle = 0;
    }
}

inline void Unk_main_vtable_005DC424::Close() {
    if (m_isOwner && m_closeOnDestroy && m_isAvailable) {
        Unk_CloseHandle(m_handle);
        m_isAvailable = 0;
    }
}

Unk_main_vtable_005DC424::Unk_main_vtable_005DC424(FsFileHandle *handle, u32 offset, u32 length, Unk_FsErrorCallback callback)
    : m_4(0), m_c(0), m_10(0), m_handle(handle), m_offset(offset), m_length(length), m_errorCallback(callback), m_isAvailable(0), m_closeOnDestroy(0) {
    Close();
    FsFileHandle *file = m_handle;
    s32 fileSize = 0;
    if (!(file->m_isReader)) {
        long long length;
        Unk_FsTaggedStream * h1 = &file->m_handle;
        Unk_PanicIfFailed(sub_0013E878(h1, &length), UNK_CURRENT_PC());
        fileSize = length;
    } else {
        long long length = 0;
        Unk_Result result = sub_0013E878(&file->m_handle, &length);
        file->m_result = result.m_value;
        u32 h0 = result.m_value & 0x80000000;
        if ((s32)(h0) >= 0) {
            fileSize = length;
        }
        if (!Unk_ResultState(result)) {
            OnError(file->m_result);
            return;
        }
    }
    if (length == 0) {
        m_length = fileSize;
    }
    m_region.m_size = fileSize;
    sub_00126BF4(&m_region, 0, (u8)0);
    m_isOwner = 0;
    m_isAvailable = 1;
}

