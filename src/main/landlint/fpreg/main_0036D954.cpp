//@flags: fpreg
//! 0x0036D954 sub_main_0036D954
#include "types.h"
#include "main/Unk_main_FileReader_0036C190.h"
#include "proto/sub_main_00132C40.h"

extern "C" void sub_main_0036C190(Unk_main_FileReader_0036C190 *file);
extern "C" void sub_main_0036BF60(Unk_main_FileReader_0036C190 *file, const char *path, s32 a2);
extern "C" void sub_main_0036C214(Unk_main_FileReader_0036C190 *file);

static __forceinline void ReadFile(Unk_main_FileReader_0036C190 *file, void *buffer, u32 size)
{
    if (file->IsOpen() != 0) {
        u32 done = 0;
        file->m_2c = sub_main_00132C40(&file->m_10, &done, buffer, size);
        file->m_30 = sub_main_0036BD98(&file->m_2c);
    }
}

static __forceinline u32 FileSize(Unk_main_FileReader_0036C190 *file)
{
    if (file->IsOpen() == 0) {
        return 0;
    }
    s64 size = 0;
    u32 result = sub_main_0013E878(&file->m_10, &size);
    return (s32)(result & 0x80000000) >= 0 ? size : 0;
}

extern "C" u8 sub_main_0036D954(Unk_main_FileOwner_0036DAA8 *self, const char *path, void *buffer, u32 size)
{
    Unk_main_FileReader_0036C190 file;
    sub_main_0036C190(&file);
    sub_main_0036BF60(&file, path, 0);
    u8 status = file.m_30;
    self->m_468 = file.m_2c;
    if (status == 0) {
        u32 fileSize = FileSize(&file);
        if (size > fileSize) {
            size = fileSize;
        }
        ReadFile(&file, buffer, size);
        file.Close();
        status = file.m_30;
        self->m_468 = file.m_2c;
    }
    sub_main_0036C214(&file);
    return status;
}
