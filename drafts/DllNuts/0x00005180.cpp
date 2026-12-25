//@flags: fpreg
//! DllNuts:0x00005180 sub_DllNuts_00005180
#include "types.h"
#include "DllNuts/Unk_sub_DllNuts_00005180.h"

extern "C" void *sub_DllNuts_00000258(u32 size, Unk_DllNuts_00005180_Heap *heap);
extern "C" Unk_DllNuts_00005180_Res *sub_DllNuts_000005B8(void *mem, Unk_DllNuts_00005180_Heap *heap);
extern "C" void *sub_DllNuts_000002A0(void *a0);
extern "C" void sub_DllNuts_000005C0(void *a0, Unk_DllNuts_00005180_Res *a1);
extern "C" void sub_DllNuts_000005C8(Unk_DllNuts_00005180_Res *a0, Unk_DllNuts_00005180_Res *a1);
extern "C" Unk_DllNuts_00005180_14 *sub_DllNuts_000005D0(void *mem, Unk_DllNuts_00005180_Res *a1, Unk_DllNuts_00005180_Res *a2, s32 a3);
extern "C" Unk_DllNuts_00005180_18 *sub_DllNuts_000005D8(void *mem, const s32 &id, Unk_DllNuts_00005180_Res *a2, Unk_DllNuts_00005180_Res *a3);
extern "C" Unk_DllNuts_00005180_1C *sub_DllNuts_000002E0(void *mem);
extern "C" void sub_DllNuts_000002E8(Unk_DllNuts_00005180_1C *a0, s32 a1, const void *a2, Unk_DllNuts_00005180_Vec *a3);
extern "C" void sub_DllNuts_000002F0(void *dst, const void *src, u32 size);
extern "C" void *sub_DllNuts_000002F8(Unk_DllNuts_00005180_1C *a0);
extern "C" void sub_DllNuts_00000300(void *a0, Unk_DllNuts_00005180_Param *param);
extern "C" void *sub_DllNuts_000005E0(s32 a0);
extern "C" Unk_DllNuts_00005180_44 *sub_DllNuts_000005E8(void *mem, void *a1, s32 a2, Unk_DllNuts_00005180_Heap *heap, s32 a4, s32 a5);
extern "C" Unk_DllNuts_00005180_48 *sub_DllNuts_000005F0(void *mem, Unk_DllNuts_00005180_Heap *heap);

extern "C" Unk_DllNuts_00005180_Vec data_DllNuts_0000003C[3];
extern "C" s32 data_DllNuts_00009000[];
extern "C" u8 data_DllNuts_00009028[];
extern "C" Unk_DllNuts_00005180_Param data_005A45B0;

static __forceinline Unk_DllNuts_00005180_Res *NewRes(Unk_DllNuts_00005180_Heap *heap, Unk_DllNuts_00005180_Heap *src) {
    {
        void *mem = sub_DllNuts_00000258(sizeof(Unk_DllNuts_00005180_Res), heap);
        if (mem) {
            return sub_DllNuts_000005B8(mem, src);
        }
    }
    return 0;
}

static __forceinline void Setup(Unk_DllNuts_00005180 *self) {
    Unk_DllNuts_00005180_Heap *heap = self->m_0;
    Unk_DllNuts_00005180_Heap *sub = self->m_4;
    Unk_DllNuts_00005180 * self_in = self;
    self_in->m_8 = NewRes(heap, heap);
    if (self->m_c == 0) {
        self->m_c = NewRes(heap, sub);
    }
}

extern "C" __softfp Unk_DllNuts_00005180 *sub_DllNuts_00005180(Unk_DllNuts_00005180 *self, Unk_DllNuts_00005180_Heap *heap0, Unk_DllNuts_00005180_Heap *heap1, void *arg3, f32 arg4) {
    self->m_0 = heap0;
    self->m_4 = heap1;
    Unk_DllNuts_00005180 * self_in = self;
    self_in->m_8 = 0;
    self_in->m_c = 0;
    self_in->m_10 = arg3;
    self_in->m_14 = 0;
    self_in->m_18 = 0;
    self_in->m_1c = 0;
    for (s32 i = 0; i < 3; i++) {
        self_in->m_20[i] = data_DllNuts_0000003C[i];
    }
    { Unk_DllNuts_00005180_44 * *g_44 = &self_in->m_44; (*g_44) = 0;
      self_in->m_48 = 0;
    self_in->m_4c = arg4;
    self_in->m_50 = 0;
    self_in->m_52 = 0;
    Setup(self_in);
    sub_DllNuts_000005C0(sub_DllNuts_000002A0(self_in->m_10), self_in->m_c);
    sub_DllNuts_000005C8(self_in->m_8, self_in->m_c);
    void *mem = sub_DllNuts_00000258(sizeof(Unk_DllNuts_00005180_14), self_in->m_0);
    self_in->m_14 = mem ? sub_DllNuts_000005D0(mem, self_in->m_8, self_in->m_c, 0) : 0;
    {
        s32 id = data_DllNuts_00009000[1];
        void *mem18 = sub_DllNuts_00000258(sizeof(Unk_DllNuts_00005180_18), self_in->m_0);
        self_in->m_18 = mem18 ? sub_DllNuts_000005D8(mem18, id, self_in->m_8, self_in->m_c) : 0;
    }
    void *mem1c = sub_DllNuts_00000258(sizeof(Unk_DllNuts_00005180_1C), self_in->m_0);
    Unk_DllNuts_00005180_1C *p1c = mem1c ? sub_DllNuts_000002E0(mem1c) : 0;
    self_in->m_1c = p1c;
    sub_DllNuts_000002E8(p1c, 0, data_DllNuts_00009028, self_in->m_20);
    sub_DllNuts_000002E8(self_in->m_1c, 1, data_DllNuts_00009028, self_in->m_20);
    {
        Unk_DllNuts_00005180_Param param;
        sub_DllNuts_000002F0(&param, &data_005A45B0, sizeof(param));
        param.m_3c = 1;
        param.m_3e = 5;
        param.m_40 = 0;
        param.m_47 = 1;
        param.m_48 = 0;
        sub_DllNuts_00000300(sub_DllNuts_000002F8(self_in->m_1c), &param);
    }
    void *mem44 = sub_DllNuts_00000258(sizeof(Unk_DllNuts_00005180_44), self_in->m_0);
    self_in->m_44 = mem44 ? sub_DllNuts_000005E8(mem44, sub_DllNuts_000005E0(8), 0x6b, self_in->m_0, 1, 5) : 0;
    void *mem48 = sub_DllNuts_00000258(sizeof(Unk_DllNuts_00005180_48), self_in->m_0);
    self_in->m_48 = mem48 ? sub_DllNuts_000005F0(mem48, self_in->m_0) : 0;
    return self_in; }
}
