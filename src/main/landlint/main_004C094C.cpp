//! 0x004C094C sub_main_004C094C
#include "types.h"
#include "main/sub_main_004C094C.h"

extern "C" u8 sub_main_004C094C(Unk_StreamVoice *voice)
{
  u8 uVar1;

  if (voice->m_voices.m_voices[0] == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = voice->m_50;
  }
  return uVar1;
}
