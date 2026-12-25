//@flags: fpregNoai
//! 0x002B6264 sub_main_002B6264
#include "main/RegexNfa.h"
#include "types.h"

// kept for its caller
namespace u_002B7EA4 {
// Ghidra's names for its types (an autoport draft: the types and offsets are its guesses)
typedef u8 undefined; typedef u8 undefined1; typedef u16 undefined2; typedef u32 undefined3; typedef u32 undefined4;
typedef u8 byte; typedef u16 ushort; typedef u32 uint; typedef u32 ulong; typedef signed char sbyte;
typedef int code(...);   // a function Ghidra could not type: called with whatever the call passes
typedef unsigned long long ulonglong; typedef long long longlong; typedef unsigned long long undefined8;

extern int data_0062C6B4;
extern "C" int sub_main_002B7EA4(uint param_1)
{
  int iVar1;
  int iVar2;
  u16 iVar3;
  uint uVar4;
  uint iVar1_s;
  
  iVar3 = 0x575;
  iVar1 = 0;
  while( true ) {
    int iVar1_t77 = iVar1;
    int iVar1_t77_t87 = iVar1_t77;
    
    iVar2 = iVar1_t77_t87 + (iVar3 - iVar1_t77_t87) / 2;
    int iVar2_t68 = iVar2;
    int k71 ;
    k71 = 0x62c6b4;
    if ((uVar4 = (uint)*(ushort *)(iVar2_t68 * 8 + k71)) >= param_1 && uVar4 != param_1) {
      iVar3 = (u32)iVar2 + -1;
    }
    if (uVar4 < param_1) {
      iVar1_s = iVar2 + 1;
    }
    if (uVar4 == param_1) break;
    if (iVar3 < iVar1) {
      return 0;
    }
  }
  return iVar2 * 8 + 0x62c6b4;
}
}
using ::u_002B7EA4::sub_main_002B7EA4;

// One character with its other forms: a new state behind start. 0 = done, 2 = out of nodes.
extern "C" s32 sub_main_002B6264(RegexParser& parser, RegexIter<RegexState>& out, RegexIter<RegexState> start) {
    RegexIter<RegexState> next = sub_main_002B4D7C(parser);
    if (next.IsNull()) {
        return 2;
    }
    const RegexCaseRecord* record = sub_main_002B7EA4(parser.m_token->m_value);
    RegexIter<Unk_RingBody> step = f_NodeRing_Insert_0053FF40(start->m_trans);
    if (step.IsNull()) {
        return 2;
    }
    sub_main_0053FEA8(*step, next, parser.m_token->m_value);
    if (record) {
        {
            int i = 0;
            if (i < 3) {
                for (;;) {
                    if (record->m_forms[i] == 0) {
                        break;
                    }
                    step = start->m_trans.PushBack();
                    if (!(step.IsNull())) {
                      sub_main_0053FEA8(*step, next, record->m_forms[i]);
                      i++;
                      if (!(i < 3)) {
                          break;
                      }
                    }
                    else {
                        return 2;
                    }
                }
            }
        }
    }
    out = next;
    ++parser.m_token;
    return 0;
}
