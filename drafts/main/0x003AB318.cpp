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
    int const &c0 = 0;
    self->m_8e = c0;
    int const &c1 = 0;
    self->m_8c = c1;
    u8 *base = src->m_amx.base;
    AMX *src_amx = &src->m_amx;
    AMX *amx = &self->m_amx;
    AMX_HEADER * h0 = (AMX_HEADER *)base;
    AMX_HEADER * h3 = (AMX_HEADER *)base;
    {
    if (h0->magic != 0xF1E0) {
        sub_00126174("...", 0xAC, "...");
    }
    }
    void *heap = self->m_84;
    s32 size = MemSize((AMX_HEADER *)base);
    s32 h1 = size;
    u8 *mem = sub_main_00123574(h1, heap);
    u8 * h5 = mem;
    sub_main_0015EBE0(h5, size);
    memcpy(mem, base, ((AMX_HEADER *)base)->cod);
    *amx = *src_amx;
    u8 * h2 = mem;
    amx->base = h2;
    u32 h6 = (h3)->cod;
    amx->data = h2 + h6;
    s32 h4 = ((AMX_HEADER *)base)->hea;
    CopyData(amx->data, base, ((AMX_HEADER *)base)->dat, h4);
    self->m_7c = src->m_7c;
    self->m_80 = src->m_80;
}
