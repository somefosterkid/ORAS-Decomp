//@flags: fpreg
//! DllField:0x0005B588 sub_DllField_0005B588
#include <string.h>
#include "types.h"
#include "DllField/Unk_FieldScript.h"
#include "DllField/Unk_ScriptGift_0005B588.h"

extern "C" Unk_FSSys *sub_DllField_00001048(void);
extern "C" Unk_ScriptGiftHeap *sub_DllField_00000278(s32 id);
extern "C" void sub_DllField_00002430(Unk_ScriptGiftHeap *heap, u32 id, Unk_ScriptGiftInfo *out);
extern "C" void *sub_DllField_00001A28(u32 size, Unk_ScriptGiftHeap *heap, u32 flag);
extern "C" Unk_ScriptGiftObj *sub_DllField_00003080(void *mem, void *arg);
extern "C" int sub_DllField_000001E0(int *guard);
extern "C" void sub_DllField_000001E8(int *guard);
extern "C" Unk_ScriptGiftResult *sub_DllField_0007F79C(const Unk_ScriptGiftTable *table, Unk_FSWorldRef *ref, void *arg);
extern "C" void sub_DllField_00003088(Unk_ScriptGiftObj *obj);
extern "C" void sub_DllField_00001008(Unk_ScriptGiftObj *obj, Unk_ScriptGiftResult *result);
extern "C" void sub_DllField_00003090(Unk_FSSys2 *sys, Unk_ScriptGiftReq *req, Unk_ScriptGiftObj *obj);
extern "C" void *sub_DllField_000008D0(void *self);
extern "C" void sub_DllField_00003098(Unk_FSSys2 *sys, Unk_ScriptGiftReq *req);
extern "C" void sub_DllField_00002940(Unk_FSSys *sys);

extern const Unk_ScriptGiftTable data_DllField_000F92AC;
extern Unk_ScriptGiftStatics data_DllField_00142288;

static __forceinline void *GetHeapArg(Unk_ScriptGiftHeap *heap)
{
    return heap->v34();
}

static __forceinline Unk_ScriptGiftResult *CreateResult(Unk_FSSys *sys, void *arg)
{
    Unk_FSWorldRef *ref = sys->m_sys0C->m_ref1C;
    if ((data_DllField_00142288.m_guard & 1) == 0 && sub_DllField_000001E0(&data_DllField_00142288.m_guard)) {
        data_DllField_00142288.m_table = &data_DllField_000F92AC;
        sub_DllField_000001E8(&data_DllField_00142288.m_guard);
    }
    return sub_DllField_0007F79C(data_DllField_00142288.m_table, ref, arg);
}

static __forceinline Unk_ScriptGiftObj * Call1(void * const &a0, void * const &a1) { return sub_DllField_00003080(a0, a1); }
extern "C" s32 sub_DllField_0005B588(s32 arg0, const s32 *args)
{
    Unk_ScriptGiftReq req;
    memset(&req, 0, sizeof(req));
    req.m_2 = (u16)args[1];
    req.m_4 = (u16)args[2];
    req.m_6 = (u16)args[3];
    req.m_8 = args[4];
    req.m_c = (u8)args[5];
    req.m_d = (u8)args[6];
    req.m_e = (u8)args[7];
    Unk_FSSys *sys = sub_DllField_00001048();
    Unk_ScriptGiftHeap *heap = sub_DllField_00000278(8);
    if (req.m_2 != 0) {
        req.m_0 = 1;
    } else {
        Unk_ScriptGiftInfo info;
        sub_DllField_00002430(heap, req.m_4, &info);
        req.m_0 = info.m_6;
    }
    if (req.m_8 & 0x100) {
        void *mem = sub_DllField_00001A28(0x1C, heap, 1);
        Unk_ScriptGiftObj *obj = (Unk_ScriptGiftObj *)mem;
        if (mem != 0) {
            obj = Call1(mem, GetHeapArg(heap));
        }
        Unk_ScriptGiftResult *result = CreateResult(sys, GetHeapArg(heap));
        sub_DllField_00003088(obj);
        sub_DllField_00001008(obj, result);
        sub_DllField_00003090(sys->m_sys0C, &req, obj);
        if (result != 0) {
            result->v08();
        }
        if (obj != 0) {
            operator delete(sub_DllField_000008D0(obj));
        }
    } else {
        sub_DllField_00003098(sys->m_sys0C, &req);
    }
    sub_DllField_00002940(sys);
    return 0;
}
