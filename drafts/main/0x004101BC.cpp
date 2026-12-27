//@flags: fpreg
//! 0x004101BC sub_main_004101BC
#include "types.h"
#include "main/Unk_sub_main_00410760_Arg0.h"
#include "main/Unk_sub_0040FEA0_Local.h"

extern "C" s32 sub_main_0040B174(s32 count, s32 limit);
extern "C" void sub_main_0040B188(Unk_Pictures_0040B188 *view, Unk_Buf_00410694 buf, s32 count, s32 keep);
extern "C" s32 sub_main_0040B270(Unk_Pictures_0040B188 *view, s32 data, s32 size);
extern "C" u8 sub_main_004E6288(const Unk_Obj_0040B288 *table);
extern "C" void sub_main_004098A0(Unk_main_TextRec_0040FEA0 *reader, void *buf, s32 capacity, s32 cut);
extern "C" void sub_main_00409980(Unk_main_TextRec_0040FEA0 *reader);

static __forceinline void StartV(Unk_sub_main_00410760_Arg0 *self, Unk_Buf_00410694 buf) { sub_main_0040B188(&self->m_2c, buf, self->m_8, 0); }
static __forceinline void StartV2(Unk_Pictures_0040B188 *view, Unk_Buf_00410694 buf, s32 n) { sub_main_0040B188(view, buf, n, 0); }
static __forceinline s32 Open(Unk_main_TextRec_0040FEA0 *reader, const Unk_Path_0040FEA0 &path) { return sub_main_00409568(reinterpret_cast<Unk_main_LoadedFile *>(reader), path.m_0, path.m_4); }
static __forceinline s32 OpenV(Unk_main_TextRec_0040FEA0 *reader, Unk_Path_0040FEA0 path) { return sub_main_00409568(reinterpret_cast<Unk_main_LoadedFile *>(reader), path.m_0, path.m_4); }
static __forceinline s32 OpenP(Unk_main_TextRec_0040FEA0 *reader, const Unk_Path_0040FEA0 *path) { return sub_main_00409568(reinterpret_cast<Unk_main_LoadedFile *>(reader), path->m_0, path->m_4); }
static __forceinline void StartVx(Unk_sub_main_00410760_Arg0 *self, Unk_Buf_00410694 buf) { sub_main_0040B188(&self->m_2c, buf, self->m_8, 0); }
static __forceinline void StartBx(Unk_sub_main_00410760_Arg0 *self, Unk_Buf_00410694 buf, s32 keep) { sub_main_0040B188(&self->m_2c, buf, self->m_8, keep); }
static __forceinline void StartTx(Unk_Pictures_0040B188 &view, Unk_Buf_00410694 buf, s32 n, s32 keep) { sub_main_0040B188(&view, buf, n, keep); }
static __forceinline void *AllocWorkx(Unk_HeapHolder_00410694 *h, u32 size) { return h->m_0->Alloc(size, 0x20); }
static __forceinline void SetPtr(Unk_Buf_00410694 &buf, void *p) { buf.m_0 = p; }
static __forceinline void SetSize(Unk_Buf_00410694 &buf, s32 n) { buf.m_4 = n; }
static __forceinline void Make(Unk_Buf_00410694 &buf, Unk_HeapHolder_00410694 *h, s32 size) { buf.m_0 = h->m_0->Alloc(size, 0x20); }
static __forceinline void Format(Unk_Pictures_0040B188 *view, Unk_Buf_00410694 buf, s32 n) { sub_main_0040B188(view, buf, n, 0); }
static __forceinline void FormatR(Unk_Pictures_0040B188 *view, const Unk_Buf_00410694 &buf, const s32 &n) { sub_main_0040B188(view, buf, n, 0); }
static __forceinline Unk_Buf_00410694 Copy(const Unk_Buf_00410694 &buf) { return buf; }
static __forceinline void SetPtr2(void *&slot, void *p) { slot = p; }
static __forceinline void SetPtr3(Unk_sub_main_00410760_Arg0 *self, void *p) { self->m_20.m_0 = p; }
static __forceinline void Refill(Unk_sub_main_00410760_Arg0 *const &self) {
    if (self->m_8 > 0) {
        self->m_20.m_4 = sub_main_0040B174(self->m_8, 0);
        if (self->m_20.m_0 == 0) {
            s32 val = 0xFFFF;
            self->m_28 = sub_main_0040B174(self->m_8, val);
            void *p = self->m_0->m_0->Alloc(self->m_28, 0x20);
            self->m_20.m_0 = p;
        }
        FormatR(&self->m_2c, self->m_20, self->m_8);
    }
}
//! 0x004101BC sub_main_004101BC
extern "C" s8 sub_main_004101BC(Unk_sub_main_00410760_Arg0 *self, Unk_Path_0040FEA0 path) {
    Unk_Pictures_0040B188 &view = self->m_2c;
    void *&buf = self->m_20.m_0;
    s32 &size = self->m_20.m_4;
    s32 &capacity = self->m_28;
    s8 result = 0;
    if (self->m_20.m_0 == 0) {
        Unk_sub_main_00410760_Arg0 * self_t31 = self;
        Refill(self_t31);
    }
    Unk_main_TextRec_0040FEA0 reader;
    sub_main_004098A0(&reader, buf, capacity, 0);
    Unk_main_TextRec_0040FEA0 * arg1_0 = &reader;
    if (sub_main_00409568(reinterpret_cast<Unk_main_LoadedFile *>(arg1_0), path.m_0, path.m_4) != 0) {
        if (sub_main_0040B270(&view, reader.Get14(), reader.Get18()) != 0 && view.m_0->m_c == self->m_8 && sub_main_004E6288(view.m_0) == self->m_4) {
            size = reader.Get18();
        } else {
            result = 6;
        }
    } else {
        result = reader.Get28();
    }
    if (result != 0) {
        Refill(self);
    }
    sub_main_00409980(&reader);
    return result;
}
