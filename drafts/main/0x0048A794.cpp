//@flags: fpreg
//! 0x0048A794 sub_main_0048A794
#include "types.h"
#include "main/Unk_ResLoader_0048A794.h"
#include "RemovedCall.h"

extern "C" s32 sub_main_0011CA10(void* mgr, u32 fileId);
extern "C" void sub_main_0011F074(int, int, int);
extern "C" void* sub_main_0012BB4C(void* heap, s32 size, s32 align);
extern "C" s32 sub_main_0036ECC4(void* mgr);
extern "C" s32 sub_main_0036ED10(void* mgr, void* file, u32 fileId, void* buf, s32 prio, s32 a, s32 b);
extern "C" s32 sub_main_0036EEFC(void* mgr);
extern "C" s32 sub_main_0037447C(void* obj, u32 a, Unk_HeapHolder_0048A794* b, void* buf, s32 c, s32 d);
extern "C" void* sub_main_004C9844(void* obj, s32 index);
extern "C" s32 sub_main_004C9870(void* obj, void* entry);
extern u32 data_00595D38[];

static __forceinline u32 GetFileId(u8 kind) {
    if (kind < 2) {
        return data_00595D38[kind];
    }
    sub_removed(0, 0, 0);
    return 0;
}

static __forceinline void* Call1(s32 a1, void* a0) { return sub_main_0012BB4C(a0, a1, 0x80); }
extern "C" s32 sub_main_0048A794(Unk_ResLoader_0048A794* self) {
    if (self->m_1c != 0) {
        return 1;
    }
    if (sub_main_0036EEFC(self->m_0c) == 0) {
        return 0;
    }
    {
        if (self->m_18 == 0) {
            u32 fileId = GetFileId(self->m_1d);
            void* buf = Call1(sub_main_0011CA10(self->m_0c, fileId), self->m_08->m_04);
            self->m_18 = buf;
            if (sub_main_0036ED10(self->m_0c, self->m_00, fileId, buf, 0x11, 0, 0) == 0) {
                sub_main_0011F074(0, 0, 0);
            }
        } else {
            if (sub_main_0036ECC4(self->m_0c) == 0) {
                if (sub_main_0037447C(self->m_10, self->m_04, self->m_08, self->m_18, 0, 0) == 0) {
                    sub_main_0011F074(0, 0, 0);
                }
                s32 r = sub_main_004C9870(self->m_10, sub_main_004C9844(self->m_10, 0));
                self->m_14->v_0c(self->m_04, self->m_08, self->m_10, r);
                self->m_1c = 1;
                return 1;
            }
        }
    }
    return 0;
}
