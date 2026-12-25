//@flags: fpreg
//! 0x0036DAA8 sub_main_0036DAA8
#include "main/Unk_main_FileReader_0036C190.h"
extern "C" s32 sub_main_0036BF60(Unk_main_FileReader_0036C190 *file, const void *path, s32 mode);
extern "C" void sub_main_0036C190(Unk_main_FileReader_0036C190 *file);
extern "C" void sub_main_0036C214(Unk_main_FileReader_0036C190 *file);

static __forceinline u32 FileSize(Unk_main_FileReader_0036C190 *file)
{
    if (file->IsOpen() == 0) {
        return 0;
    }
    s64 size = 0;
    u32 result = sub_main_0013E878(&file->m_10, &size);
    return (s32)(result & 0x80000000) >= 0 ? size : 0;
}

extern "C" u8 sub_main_0036DAA8(Unk_main_FileOwner_0036DAA8 *self, const void *path, void *buffer, u32 size)
{
    Unk_main_FileReader_0036C190 file;
    sub_main_0036C190(&file);
    sub_main_0036BF60(&file, path, 2);
    u8 status = file.m_30;
    self->m_468 = file.m_2c;
    if (status == 0) {
        u32 fileSize = (u32)FileSize(&file);
        if (size > fileSize) {
            size = fileSize;
        }
        file.Read(buffer, size);
        file.Close();
        status = file.m_30;
        self->m_468 = file.m_2c;
    }
    sub_main_0036C214(&file);
    return status;
}
