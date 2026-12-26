//@flags: noai
//! 0x0033AE48 sub_main_0033AE48
#include "types.h"
#include "main/Unk_main_ArcCheckTypes.h"
#include "Unk_main_vtable_005DDC08.h"
#include "Unk_main_vtable_005DF910.h"
#include "main/Unk_sub_003AB610_Arg0.h"

// kept for its caller
namespace u_003692F0 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;
extern "C" uint _Z12sub_001235A8jPv(...);
extern "C" void sub_main_0019C100(...);
extern "C" undefined4 sub_main_0036F518(...);
extern "C" int sub_main_003AB610(...);
extern "C" int sub_main_0050DFA8(...);
extern "C" void sub_main_003692F0(Unk_main_vtable_005DF910 *param_1,undefined4 param_2)
{
  
  
  
  undefined4 uVar1 = sub_main_0036F518(((int *)"..."),0);
  uint a1 = _Z12sub_001235A8jPv((Unk_main_vtable_005DDC08 *)0x2c,(int *)param_1->m_4);
  s16 a1_s = a1;
  if (a1 != 0) {
    sub_main_0019C100(param_1);
  }
  *(Unk_main_vtable_005DF910 **)(a1_s + 0x1c) = param_1;
  *(undefined4 *)(a1_s + 0x10) = uVar1;
  sub_main_003AB610((Unk_sub_003AB610_Arg0 *)param_1,a1_s);
  s16 a_97 = a1_s;
  sub_main_0050DFA8(a_97,param_2);
  return;
}
}
using ::u_003692F0::sub_main_003692F0;

static __forceinline void Part1(Unk_main_vtable_005DCC20 *obj1, Unk_main_ArcFlags *obj2) { obj1 -> m_21 = Unk_main_ArcFlags ( ) ; obj2-> m_00 = 1 ; }
extern "C" s32 sub_main_0033AE48(Unk_main_vtable_005DCC20 *self, Unk_main_EventContext *ctx) {
    void *owner = ctx->m_14;
    Unk_main_EventWorld *world = ctx->m_1c;
    u8 *save = world->m_04;
    Unk_main_ExtArc *arc = sub_main_0010E090(ctx);
    Unk_main_Heap *heap = sub_0012BCA4(0x16);
    Unk_main_Heap *heap_s = heap;
    switch (self->m_18) {
    case 0:
        {
            wchar_t buf[0x40];
            self->m_1c = sub_main_00128768();
            self->m_1d = 1;
            self->m_20 = 0;
            self->m_1e = 1;
            u32 status = sub_main_0045DA04(world->m_04, heap_s);
            PrintText(buf, L"...");
            switch (status) {
            case 1:
                PrintText(buf, L"...");
                self->m_1d = 5;
                break;
            case 2:
                PrintText(buf, L"...");
                self->m_1d = 2;
                break;
            case 0:
                PrintText(buf, L"...");
                PrintText(buf, L"...");
                switch (sub_main_001E7378(world, heap_s)) {
                case 0:
                    PrintText(buf, L"...");
                    self->m_1d = 1;
                    break;
                case 2:
                    PrintText(buf, L"...");
                    self->m_1d = 2;
                    break;
                case 1:
                    {
                        PrintText(buf, L"...");
                        u32 kind = sub_main_004EAA90(world->m_00->m_129A0);
                        sub_main_0033A628(kind, heap_s, sub_main_004EA240(world->m_00->m_14F68));
                        self->m_1c = sub_main_00128768();
                        if (sub_main_001F4B34(world)) {
                            self->m_1d = 0;
                        } else if (sub_main_001E7B40(world)) {
                            self->m_1d = 4;
                        } else {
                            self->m_1d = 3;
                        }
                        break;
                    }
                }
                break;
            }
            PrintText(buf, data_0057A9AC);
            u32 ext = sub_main_001EA8F8(arc, heap_s);
            sub_main_00102868(buf, 0x10, data_0057A9A0, arc->m_00->m_468);
            sub_00126174(3, 0, 0x10);
            sub_main_00102868(buf, 0x10, data_0057A9A0, ext);
            sub_00126174(3, 0, 0);
            if (ext == 0) {
                PrintText(buf, L"...");
                self->m_1e = 0;
            } else if (ext == 1) {
                PrintText(buf, L"...");
                self->m_1e = 1;
            } else if (ext == 2) {
                PrintText(buf, L"...");
                self->m_1e = 2;
            } else {
                PrintText(buf, L"...");
                self->m_1e = 3;
            }
            if (self->m_1d == 0) {
                void *first = sub_main_00117550(sub_main_0010E080(ctx), 0);
                void * arg0_85 = sub_main_0010E080(ctx);
                void *second = sub_main_00117550(arg0_85, 1);
                u8 *record = world->m_00->m_14F68;
                sub_main_00370394(record, sub_main_004EA28C(record), first, second);
            }
            void *pad = sub_main_00117550(sub_main_0010E080(ctx), 0);
            self->m_18 = 1;
            if (sub_main_004C8604(pad, 4, 0) && sub_main_004C8604(pad, 0x20, 0) && sub_main_004C8604(pad, 0x40, 0)) {
                self->m_18 = 5;
            }
            break;
        }
    case 1:
        if (self->m_1c == 0 || self->m_1d != 0 || self->m_1e != 0) {
            sub_main_0048B078(sub_main_00107540(heap));
            sub_main_003695F4(ctx->m_14, &self->m_1c);
            self->m_18 = 2;
        } else {
            self->m_18 = 3;
        }
        break;
    case 2:
        if (!sub_main_004A6E48(ctx)) {
            if (self->m_20 != 1) {
                u32 record = sub_main_004EA240(world->m_00->m_14F68);
                sub_main_0033A628(self->m_1f, heap, record);
                self->m_18 = 4;
            } else {
                self->m_18 = 5;
            }
        }
        break;
    case 3:
        sub_main_001EA310(arc, heap);
        self->m_18 = 4;
        break;
    case 4:
        {
            Unk_main_EventManager *mgr = ctx->m_18;
            Unk_main_vtable_005DF984 *event = new (sub_main_0012BC9C(mgr)) Unk_main_vtable_005DF984(sub_main_0012BC9C(mgr));
            sub_main_001E7214(mgr, event);
            event->m_4e = 1;
            return 1;
        }
    case 5:
        Part1(self, &self->m_21);
        sub_main_003692F0(owner, &self->m_21);
        self->m_18 = 6;
        break;
    case 6:
        if (!sub_main_004A6E48(ctx)) {
            sub_main_0048B04C();
        }
        break;
    }
    return 0;
}
