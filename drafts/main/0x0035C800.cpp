//! 0x0035C800 sub_main_0035C800
#include "types.h"
#include "main/Unk_sub_main_0035C800.h"

extern "C" void *sub_main_003A398C(void *a0, void *a1);
extern "C" void *sub_main_003A3804(s32 a0);
extern "C" void sub_main_0035D0A4(Unk_sub_main_0035C800_Arg0 *a0);
extern "C" void *sub_main_0012BAFC(Unk_Heap_0035C800 *heap, s32 size);
extern "C" int sub_main_001234B0(s32 a0, s32 a1);
extern "C" s32 sub_main_0011C844(s32 a0, Unk_Heap_0035C800 *heap, s32 a2, s32 a3);
extern "C" s32 sub_main_0036DC68(s32 handle, Unk_Req_0035C800 *req);
extern "C" void sub_main_0011F074(u32 a, u32 b, u32 c);
extern "C" void sub_main_0011CA2C(Unk_File_0035C800 *file, Unk_Heap_0035C800 *heap, s32 a, s32 b);
extern "C" u32 sub_main_0011CA10(Unk_File_0035C800 *file, s32 id);
extern "C" void *sub_main_0012BB4C(Unk_Heap_0035C800 *heap, u32 size, s32 align);
extern "C" u32 sub_main_00128E4C(Unk_File_0035C800 *file, s32 id, void *buf);
extern "C" void sub_main_00139DA4(void *p);
extern "C" void sub_main_0036F060(Unk_File_0035C800 *file);

extern s32 data_0057B4A0[];
extern s32 data_0057B4B0[];
extern s32 data_0057B4C0[];

static __forceinline void InitReq(Unk_Req_0035C800 &req, Unk_Heap_0035C800 *heap, s32 id) {
    req.m_0 = 0x10;
    req.m_4 = 0xB2;
    req.m_8 = id;
    req.m_C = 0;
    req.m_10 = heap;
    req.m_14 = 0;
    req.m_18 = 0;
    req.m_1c = 0;
    req.m_20 = 0;
    req.m_24 = 0;
}

static __forceinline void SetBuffer(Unk_Req_0035C800 &req, s32 device, s32 align, void **out) {
    req.m_18 = device;
    req.m_1c = align;
    req.m_20 = out;
    req.m_24 = 0;
}

extern "C" void sub_main_0035C800(Unk_sub_main_0035C800_Arg0 *self, Unk_Heap_0035C800 *heap, s32 unused, s32 handle,                                   void **resources, s32 flag) {
    s32 n;
  Unk_sub_main_0035C800_Arg0 * self_l = self;
  Unk_Heap_0035C800 * heap_l = heap;
    for (n = 0; n < 4; n++) {
        self_l->m_3c[n] = 0;
    }
    if (resources != 0) {
        for (u32 i = 0; i < 4; i++) {
            self_l->m_2c[i] = sub_main_003A398C(self_l->m_8, resources[i]);
        }
        for (u32 i = 0; i < 6; i++) {
            self_l->m_4c[i] = sub_main_003A3804(data_0057B4C0[i]);
        }
        sub_main_0035D0A4(self_l);
        Unk_Heap_0035C800 *own = self_l->m_4;
        if (self_l->m_268 == 0) {
            self_l->m_268 = self_l->m_260;
        }
        if (self_l->m_268 != 0) {
            self_l->m_264 = sub_main_0012BAFC(own, self_l->m_268 * 4);
        }
        if (self_l->m_260 != 0) {
            self_l->m_25c = sub_main_0012BAFC(own, self_l->m_260 * 4);
        }
        self_l->m_28 = 1;
    } else if (self_l->m_24 != 0) {
        if (sub_main_001234B0(handle, 0xB2) == 0) {
            sub_main_0011C844(handle, heap_l, 0xB2, 0);
            self_l->m_29 = 1;
        }
        s32 loader = self_l->m_24;
        void **out = self_l->m_3c;
        for (s32 i = 0; i < 4; i++) {
            const s32 *table = !(flag) ? data_0057B4A0 : data_0057B4B0;
            Unk_Req_0035C800 req;
            s32 loader_in = loader;
            req.m_0 = 0x10;
            req.m_C = 0;
            req.m_18 = 0;
            req.m_1c = 0;
            req.m_10 = heap_l;
            req.m_14 = 0;
            req.m_20 = 0;
            req.m_8 = table[i];
            req.m_4 = 0xB2;
            req.m_24 = 0;
            req.m_14 = heap_l->v_34();
            SetBuffer(req, heap_l->v_34(), 0x80, &out[i]);
            if (sub_main_0036DC68(loader_in, &req) == 0) {
                s32 kept = 0;
sub_main_0011F074(kept, kept, kept);
            }
        }
        self_l->m_28 = 0;
    } else {
        for (u32 i = 0; i < 4; i++) {
            s32 id = unused ? data_0057B4B0[i] : data_0057B4A0[i];
            Unk_File_0035C800 file;
            sub_main_0011CA2C(&file, heap_l, 0xB2, 1);
            u32 size = sub_main_0011CA10(&file, id);
            void *buf = sub_main_0012BB4C(heap_l, size, -heap_l->v_1C());
            if (sub_main_00128E4C(&file, id, buf) != size) {
                s32 kept_2 = 0;
sub_main_0011F074(kept_2, kept_2, kept_2);
            }
            self_l->m_2c[i] = sub_main_003A398C(self_l->m_8, buf);
            sub_main_00139DA4(buf);
            sub_main_0036F060(&file);
        }
        for (u32 i = 0; i < 6; i++) {
            self_l->m_4c[i] = sub_main_003A3804(data_0057B4C0[i]);
        }
        sub_main_0035D0A4(self_l);
        if (self_l->m_268 == 0) {
            self_l->m_268 = self_l->m_260;
        }
        if (self_l->m_268 != 0) {
            self_l->m_264 = sub_main_0012BAFC(heap_l, self_l->m_268 * 4);
        }
        if (self_l->m_260 != 0) {
            self_l->m_25c = sub_main_0012BAFC(heap_l, self_l->m_260 * 4);
        }
        self_l->m_28 = 1;
    }
}
