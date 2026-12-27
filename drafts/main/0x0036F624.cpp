//@flags: fpreg
//! 0x0036F624 sub_main_0036F624
#include "types.h"
#include "main/Unk_main_CroLoader.h"

extern "C" Unk_main_PanicHook data_006173F0;
extern "C" const char data_005A55FC[];
extern "C" void *sub_main_00110E2C(Unk_main_CroLoader *self, void *heap, const void *path, u32 *size);
extern "C" s32 sub_main_001FC678(Unk_main_CroInfo *info, void *file);
extern "C" void *sub_main_0012BB30(void *heap, s32 size, s32 align, s32 flag);
extern "C" u32 sub_main_001FC51C(void *file, u32 fileSize, void *buf, s32 bufSize, s32 a4, s32 a5, s32 a6);

static __forceinline void Panic()
{
    for (;;) {
        if (data_006173F0.m_6c != 0) {
            data_006173F0.m_6c(data_005A55FC);
        }
    }
}

extern "C" u32 sub_main_0036F624(Unk_main_CroLoader *self, const void *path, s32 a2)
{
    if (self->m_20 <= self->m_24) {
        Panic();
    }
    void *heap = self->m_1c;
    u32 fileSize;
    void *file = sub_main_00110E2C(self, heap, path, &fileSize);
    if (file == 0) {
        Panic();
    }
    Unk_main_CroInfo info;
    if ((s32)(sub_main_001FC678(&info, file) & 0x80000000) < 0) {
        Panic();
    }
    void * h0 = heap;
    void *buf = sub_main_0012BB30(h0, info.m_10, 8, 1);
    void * h1 = buf;
    void *buf_s = h1;
    void * file_c = file;
    u32 module = sub_main_001FC51C(file_c, fileSize, buf_s, info.m_10, 1, a2, 0);
    if (module == 0) {
        Panic();
    }
    self->m_10[self->m_24] = module;
    self->m_18[self->m_24] = file;
    self->m_14[self->m_24] = h1;
    self->m_24++;
    return module;
}
