//@flags: fpregNoai
//! DllField:0x00054308 sub_DllField_00054308
#include "types.h"
#include "DllField/Unk_DllField_MsgStart_00054308.h"

// kept for its caller
namespace u_00037DEC {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" int sub_DllField_00000AC0(void);
extern "C" int sub_DllField_00000AE8(int);
extern "C" void sub_DllField_00037DEC(int param_1,int param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  do {
    iVar3 = param_1 + uVar2 * 0xf4;
    iVar1 = sub_DllField_00000AE8(iVar3 + 0x15c);
    if (((iVar1 != 0) && (param_2 != 0)) && (*(int *)(iVar3 + 0x1b4) == param_2)) {
      *(undefined4 *)(param_1 + (uVar2 & 0xff) * 0xf4 + 0x1b4) = 0;
      sub_DllField_00000AC0();
    }
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 6);
  return;
}
}
using ::u_00037DEC::sub_DllField_00037DEC;

extern "C" void sub_DllField_0001F670(Unk_sub_DllField_0001F670_Arg0 *);

static inline Unk_main_vtable_005DE400 *NewMsg(Unk_DllField_MsgSrc_00054308 *src, Unk_main_Heap *const &heap) {
    void *mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE400), heap);
    return mem ? sub_DllField_00001220(mem, src, heap) : 0;
}

static inline Unk_main_vtable_005DE400 *NewMsgAt(const Unk_DllField_MsgPos_00054308 &pos, Unk_main_Heap *const &heap) {
    void *mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE400), heap);
    if (mem) {
        return sub_DllField_00000208(mem, pos, heap, 0, 5);
    } else {
        return 0;
    }
}

static inline Unk_main_vtable_005DE3BC *NewText(u32 capacity, Unk_main_Heap *const &heap) {
    void *mem = sub_DllField_000001F8(sizeof(Unk_main_vtable_005DE3BC), heap);
    if (mem) {
        return sub_DllField_00000290(mem, capacity, heap);
    } else {
        return 0;
    }
}

extern "C" s32 sub_DllField_00054308(Unk_DllField_MsgCmd_00054308 *cmd, const Unk_DllField_MsgRequest_00054308 *req) {
    u32 flags;
    bool f3C;
    s32 count = req->m_44;
    Unk_DllField_MsgPlace_00054308 place = req->m_14;
    const Unk_DllField_MsgRequest_00054308 * req_in = req;
    s32 number = req_in->m_4;
    u8 window = ((Unk_DllField_MsgSelect_00054308) (req_in->m_8)).window;
    s16 actorNo = ((Unk_DllField_MsgSelect_00054308) (req_in->m_8)).actor;
    u16 style = ((Unk_DllField_MsgSelect_00054308) (req_in->m_8)).style;
    bool f34 = req_in->m_34 != 0;
    bool f38 = req_in->m_38 != 0;
    f3C = req_in->m_3C != 0;
    bool useActor = req_in->m_40 != 0;
    bool useVoice = req_in->m_48 != 0;
    Unk_DllField_MsgWork_00054308 *work = cmd->m_44;
    flags = req_in->m_4C;
    Unk_DllField_MsgContext_00054308 *ctx = sub_DllField_00001048();
    Unk_DllField_MsgSys_00054308 *sys = ctx->m_C;
    Unk_DllField_MsgScript_00054308 *script = ctx->m_1C;
    Unk_DllField_MsgTarget_00054308 *target = work->m_90;
    Unk_DllField_MsgSrc_00054308 *voice = 0;
    if (useVoice) {
        voice = script->m_88->m_4;
    }
    s32 actor = 0;
    if (useActor) {
        actor = (actorNo == -1) ? target->m_10 : sub_DllField_000022B8(sub_DllField_0008C078(sys->m_48), actorNo);
        if (actor == 0) {
            return 1;
        }
    }
    Unk_main_Heap *heap = sub_DllField_00000278(8);
    Unk_DllField_MsgHolder_00054308 *holder = new (heap) Unk_DllField_MsgHolder_00054308;
    Unk_DllField_MsgPos_00054308 pos = target->m_2C;
    if (voice != 0) {
        holder->m_4 = NewMsg(voice, heap);
    } else if (sub_DllField_00002B58(&target->m_24)) {
        holder->m_4 = NewMsg(script->m_10, heap);
    } else if (target->m_24 == 1 && (script->m_18 & 1)) {
        holder->m_4 = NewMsg(script->m_C, heap);
    } else {
        holder->m_4 = NewMsgAt(pos, heap);
    }
    Unk_main_vtable_005DE3BC *textIn = NewText(0x5DC, heap);
    Unk_main_vtable_005DE3BC *textOut = NewText(0x5DC, heap);
    Unk_DllField_MsgFont_00054308 *font = ctx->m_1C->m_0;
    if (number != -1) {
        sub_DllField_000002B8(holder->m_4, number, textOut);
    }
    sub_DllField_00001238(font, textIn, textOut);
    Unk_DllField_MsgWinSet *set = sys->m_48->m_19C;
    Unk_Rec80_DllField_00016BA0 rec;
    sub_DllField_0007E504(&rec, window, flags);
    rec.m_4.x = place.x;
    rec.m_4.y = place.y;
    rec.m_4.z = place.z;
    rec.m_24 = count;
    rec.m_1C = style;
    rec.m_10 = Vec3Init(place.x2, place.y2, place.z2);
    rec.m_1F = f38;
    rec.m_29 = f34;
    rec.m_2A = f3C;
    rec.m_30f.x = place.u;
    rec.m_30f.y = place.v;
    rec.m_4A = sub_DllField_00002898(target, 0x8016);
    rec.m_44 = textIn;
    rec.m_20 = actor;
    if (count <= 0) {
        sub_DllField_00002A30(ctx->m_1C, 1);
    }
    if (rec.m_20 != 0) {
        sub_DllField_00037DEC(set, rec.m_20);
    }
    u32 result = sub_DllField_0007FC1C(set, &rec);
    if (target->m_14A == 0) {
        sub_DllField_0001F670(ctx->m_C->m_48->m_168);
    }
    delete textOut;
    delete textIn;
    if (holder->m_4) {
        delete holder->m_4;
        holder->m_4 = 0;
    }
    if (holder) {
        delete holder;
    }
    return result;
}
