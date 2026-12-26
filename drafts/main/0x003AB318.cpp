//@flags: fpreg
//! 0x003AB318 sub_main_003AB318
#include <string.h>
#include "types.h"
#include "Unk_main_vtable_005DE6D8.h"
#include "proto/sub_002FF2F8.h"

extern "C" void sub_00126174(const char *file, int line, const char *message);
extern "C" u8 *sub_main_00123574(u32 size, void *heap);
extern "C" void sub_main_003016E0(void *dst, u32 size);
extern "C" void sub_main_0015EBE0(void *dst, u32 size);

static __forceinline s32 MemSize(const AMX_HEADER *h) {
    s32 stp = h->stp;
    s32 dat = h->dat;
    s32 cod = h->cod;
    return stp - dat + cod;
}
static __forceinline void CheckAmx(const AMX_HEADER *h) {
    if (h->magic != 0xF1E0) {
        sub_00126174("...", 0xAC, "...");
    }
}
static __forceinline void CopyData(u8 *dst, const u8 *base, const s32 &dat, const s32 &hea) {
    memcpy(dst, base + dat, hea - dat);
}
static __forceinline void Release(Unk_main_vtable_005DE6D8 *self) {
    AMX *amx = &self->m_amx;
    if (amx->base != 0) {
        amx_Cleanup(amx);
        delete[] amx->base;
        amx->base = 0;
        self->m_88 = 0;
    }
}
extern "C" void sub_main_003AB318(Unk_main_vtable_005DE6D8 *self, Unk_main_vtable_005DE6D8 *src)
{
    Release(self);
    sub_main_003016E0(&self->m_amx, sizeof(AMX));
    int const &c0 = 0; self->m_8e = c0;
    int const &c1 = 0; self->m_8c = c1;
    u8 *base = src->m_amx.base;
    AMX *src_amx = &src->m_amx;
    AMX *amx = &self->m_amx;
    AMX_HEADER *hdr = (AMX_HEADER *)base;
    CheckAmx(hdr);
    void *heap = self->m_84;
    s32 size = MemSize(hdr);
    u8 *mem = sub_main_00123574(size, heap);
    sub_main_0015EBE0(mem, size);
    memcpy(mem, base, hdr->cod);
    *amx = *src_amx;
    amx->base = mem;
    amx->data = mem + hdr->cod;
    CopyData(amx->data, base, hdr->dat, hdr->hea);
    self->m_7c = src->m_7c;
    self->m_80 = src->m_80;
}
