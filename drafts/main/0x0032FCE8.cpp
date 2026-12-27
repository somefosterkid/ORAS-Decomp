//@flags: fpreg
//! 0x0032FCE8 _ZN24Unk_main_vtable_005DC424C1EPKwjjj19Unk_FsErrorCallback
#include "types.h"
#include "Unk_main_vtable_005DC424.h"
#include "Unk_Result.h"

extern "C" bool sub_0013592C(FsFileHandle *file, const wchar_t *path, u32 mode);

inline int Unk_ResultState(Unk_Result r) { return ((s32)r.m_value >> 31) + 1; }

inline void Unk_main_vtable_005DC424::Close() {
    if (m_isOwner && m_closeOnDestroy && m_isAvailable) {
        u32 handle = m_handle->m_handle.m_handle;
        if ((handle & ~1u) != 0) {
            if (handle & 1) sub_00146078();
            sub_0012403C(m_handle->m_handle.m_handle & ~1u);
            m_handle->m_handle.m_handle = 0;
        }
        m_isAvailable = 0;
    }
}

Unk_main_vtable_005DC424::Unk_main_vtable_005DC424(const wchar_t *path, u32 offset, u32 length, u32 mode, Unk_FsErrorCallback callback)
    : m_4(0), m_c(0), m_10(0), m_offset(offset), m_length(length), m_errorCallback(callback), m_isAvailable(0), m_closeOnDestroy(1) {
    s32 fileSize;
    FsFileHandle *file;
    if (sub_0013592C(&m_file.m_0, path, mode)) {
        m_handle = &m_file.m_0;
        file = m_handle;
        fileSize = 0;
        if (file->m_isReader) {
            long long length = 0;
            Unk_Result result = sub_0013E878(&file->m_handle, &length);
            s32 h2_0 = result.m_value;
            file->m_result = h2_0;
            if ((s32)(result.m_value & 0x80000000) >= 0) {
                fileSize = length;
            }
            u8 h0 = Unk_ResultState(result);
            if (h0) {
                OnError(m_handle->m_result);
                return;
            }
        } else {
            long long length;
            Unk_FsTaggedStream * h1 = &file->m_handle;
            Unk_PanicIfFailed(sub_0013E878(h1, &length), UNK_CURRENT_PC());
            fileSize = length;
        }
        if (length == 0) {
            m_length = fileSize;
        }
        m_region.m_size = fileSize;
        sub_00126BF4(&m_region, 0, 0);
        m_isOwner = 1;
        m_isAvailable = 1;
    } else {
        OnError(m_file.m_0.m_result);
    }
}

